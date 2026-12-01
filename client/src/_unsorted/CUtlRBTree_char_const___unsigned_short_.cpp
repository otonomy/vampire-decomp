// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10138320 size=0x37f
#include "utlrbtree.h"

typedef void (CUtlRBTree<const char *, unsigned short>::*LinkToParentFn_10138320)(unsigned short, unsigned short, bool);

// TARGET: ?LinkToParent@?$CUtlRBTree@PBDG@@QAEXGG_N@Z
LinkToParentFn_10138320 pcd_emit_10138320()
{
	return &CUtlRBTree<const char *, unsigned short>::LinkToParent;
}
// END FUNCTION

// FUNCTION: 0x101386a0 size=0x58
#include "utlrbtree.h"

template<>
const CUtlRBTree<char const *, unsigned short>::Links_t &
CUtlRBTree<char const *, unsigned short>::Links(unsigned short i) const
{
	static Links_t s_Sentinel = { InvalidIndex(), InvalidIndex(), InvalidIndex(), BLACK };
	return (i != InvalidIndex()) ? *(Links_t *)&m_Elements[i] : *(Links_t *)&s_Sentinel;
}
// END FUNCTION

// FUNCTION: 0x10138830 size=0x1bc
#include "utlrbtree.h"

// TARGET: ?RotateLeft@?$CUtlRBTree@PBDG@@QAEXG@Z
void CUtlRBTree<const char *, unsigned short>::RotateLeft(unsigned short elem)
{
	unsigned short rightchild = RightChild(elem);
	SetRightChild(elem, LeftChild(rightchild));
	if (LeftChild(rightchild) != InvalidIndex())
		SetParent(LeftChild(rightchild), elem);

	if (rightchild != InvalidIndex())
		SetParent(rightchild, Parent(elem));
	if (!IsRoot(elem)) {
		if (IsLeftChild(elem))
			SetLeftChild(Parent(elem), rightchild);
		else
			SetRightChild(Parent(elem), rightchild);
	} else
		m_Root = rightchild;

	SetLeftChild(rightchild, elem);
	if (elem != InvalidIndex())
		SetParent(elem, rightchild);
}
// END FUNCTION

// FUNCTION: 0x101389f0 size=0x1c0
#include "utlrbtree.h"

template <>
void CUtlRBTree<char const *, unsigned short>::RotateRight(unsigned short elem)
{
	unsigned short leftchild = LeftChild(elem);
	SetLeftChild(elem, RightChild(leftchild));
	if (RightChild(leftchild) != InvalidIndex())
		SetParent(RightChild(leftchild), elem);

	if (leftchild != InvalidIndex())
		SetParent(leftchild, Parent(elem));
	if (!IsRoot(elem)) {
		if (IsRightChild(elem))
			SetRightChild(Parent(elem), leftchild);
		else
			SetLeftChild(Parent(elem), leftchild);
	} else
		m_Root = leftchild;

	SetRightChild(leftchild, elem);
	if (elem != InvalidIndex())
		SetParent(elem, leftchild);
}
// END FUNCTION
