// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 7 blocks
#include "client.h"

// FUNCTION: 0x100f97e0 size=0x138
struct DXTColorBGRA8888 { unsigned char b, g, r, a; };
struct DXTColorRGBA8888 { unsigned char r, g, b, a; };
struct DXTColBlock { unsigned short col0; unsigned short col1; unsigned char row[4]; };
// TARGET: sub_100f97e0
void sub_100f97e0(DXTColorRGBA8888 *pImPos, DXTColBlock *pColorBlock, int width,
                  DXTColorBGRA8888 *col_0, DXTColorBGRA8888 *col_1,
                  DXTColorBGRA8888 *col_2, DXTColorBGRA8888 *col_3)
{
	unsigned long masks[] = { 3, 12, 3 << 4, 3 << 6 };
	int shift[] = { 0, 2, 4, 6 };
	int r, n;
	unsigned long bits;
	for (r = 0; r < 4; r++, pImPos += width - 4)
	{
		for (n = 0; n < 4; n++)
		{
			bits = pColorBlock->row[r] & masks[n];
			bits >>= shift[n];
			switch (bits)
			{
			case 0:
				pImPos->r = col_0->r; pImPos->g = col_0->g; pImPos->b = col_0->b; pImPos->a = col_0->a;
				pImPos++;
				break;
			case 1:
				pImPos->r = col_1->r; pImPos->g = col_1->g; pImPos->b = col_1->b; pImPos->a = col_1->a;
				pImPos++;
				break;
			case 2:
				pImPos->r = col_2->r; pImPos->g = col_2->g; pImPos->b = col_2->b; pImPos->a = col_2->a;
				pImPos++;
				break;
			case 3:
				pImPos->r = col_3->r; pImPos->g = col_3->g; pImPos->b = col_3->b; pImPos->a = col_3->a;
				pImPos++;
				break;
			default:
				pImPos++;
				break;
			}
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100f9920 size=0xe0
struct DXTColBlock
{
	unsigned short col0;
	unsigned short col1;
	unsigned char row[4];
};

struct DXTColorBGRA8888
{
	unsigned char b;
	unsigned char g;
	unsigned char r;
	unsigned char a;
	inline void FromBGRA8888(const DXTColorBGRA8888 &in)
	{
		*(unsigned long *)this = *(unsigned long *)&in;
	}
};

void sub_100f9920(DXTColorBGRA8888 *pOutputImage, DXTColBlock *pColorBlock, int width,
	DXTColorBGRA8888 *col_0, DXTColorBGRA8888 *col_1,
	DXTColorBGRA8888 *col_2, DXTColorBGRA8888 *col_3)
{
	unsigned long bits;
	int r, n;

	const unsigned long masks[] = { 3, 12, 3 << 4, 3 << 6 };
	const int shift[] = { 0, 2, 4, 6 };

	for (r = 0; r < 4; r++, pOutputImage += width - 4)
	{
		for (n = 0; n < 4; n++)
		{
			bits = pColorBlock->row[r] & masks[n];
			bits >>= shift[n];

			switch (bits)
			{
			case 0:
				pOutputImage->FromBGRA8888(*col_0);
				pOutputImage++;
				break;
			case 1:
				pOutputImage->FromBGRA8888(*col_1);
				pOutputImage++;
				break;
			case 2:
				pOutputImage->FromBGRA8888(*col_2);
				pOutputImage++;
				break;
			case 3:
				pOutputImage->FromBGRA8888(*col_3);
				pOutputImage++;
				break;
			default:
				pOutputImage++;
				break;
			}
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100f9a00 size=0x120
struct DXTColorRGB888 { unsigned char r, g, b; };
struct DXTColorBGRA8888 { unsigned char b, g, r, a; };
struct DXTColBlock { unsigned short col0; unsigned short col1; unsigned char row[4]; };

// TARGET: sub_100f9a00
void __cdecl sub_100f9a00(DXTColorRGB888 *pOut, DXTColBlock *pColorBlock, int width, DXTColorBGRA8888 *col_0, DXTColorBGRA8888 *col_1, DXTColorBGRA8888 *col_2, DXTColorBGRA8888 *col_3)
{
	unsigned long bits;
	int r, n;
	const unsigned long masks[] = { 3 << 0, 3 << 2, 3 << 4, 3 << 6 };
	const int shift[] = { 0, 2, 4, 6 };
	for (r = 0; r < 4; r++, pOut += width - 4)
	{
		for (n = 0; n < 4; n++)
		{
			bits = pColorBlock->row[r] & masks[n];
			bits >>= shift[n];
			switch (bits)
			{
			case 0:
				pOut->r = col_0->r; pOut->g = col_0->g; pOut->b = col_0->b;
				pOut++;
				break;
			case 1:
				pOut->r = col_1->r; pOut->g = col_1->g; pOut->b = col_1->b;
				pOut++;
				break;
			case 2:
				pOut->r = col_2->r; pOut->g = col_2->g; pOut->b = col_2->b;
				pOut++;
				break;
			case 3:
				pOut->r = col_3->r; pOut->g = col_3->g; pOut->b = col_3->b;
				pOut++;
				break;
			default:
				pOut++;
				break;
			}
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100f9b20 size=0x120
struct DXTColBlock
{
	unsigned short col0;
	unsigned short col1;
	unsigned char row[4];
};

struct DXTColorBGRA8888
{
	unsigned char b;
	unsigned char g;
	unsigned char r;
	unsigned char a;
};

struct DXTColorBGR888
{
	unsigned char b;
	unsigned char g;
	unsigned char r;
	void FromBGRA8888(const DXTColorBGRA8888 &in)
	{
		r = in.r;
		g = in.g;
		b = in.b;
	}
};

void sub_100f9b20(DXTColorBGR888 *pOutputImage, DXTColBlock *pColorBlock, int width,
	DXTColorBGRA8888 *col_0, DXTColorBGRA8888 *col_1,
	DXTColorBGRA8888 *col_2, DXTColorBGRA8888 *col_3)
{
	unsigned long bits;
	int r, n;

	const unsigned long masks[] = { 3, 12, 3 << 4, 3 << 6 };
	const int shift[] = { 0, 2, 4, 6 };

	for (r = 0; r < 4; r++, pOutputImage += width - 4)
	{
		for (n = 0; n < 4; n++)
		{
			bits = pColorBlock->row[r] & masks[n];
			bits >>= shift[n];

			switch (bits)
			{
			case 0:
				pOutputImage->FromBGRA8888(*col_0);
				pOutputImage++;
				break;
			case 1:
				pOutputImage->FromBGRA8888(*col_1);
				pOutputImage++;
				break;
			case 2:
				pOutputImage->FromBGRA8888(*col_2);
				pOutputImage++;
				break;
			case 3:
				pOutputImage->FromBGRA8888(*col_3);
				pOutputImage++;
				break;
			default:
				pOutputImage++;
				break;
			}
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100f9c40 size=0x1f8
struct Pix565 {
	unsigned short b : 5;
	unsigned short g : 6;
	unsigned short r : 5;
};

// TARGET: sub_100f9c40
void sub_100f9c40(Pix565 *dst, const unsigned char *src, int width, const unsigned char *c0, const unsigned char *c1, const unsigned char *c2, const unsigned char *c3)
{
	unsigned int masks[4] = { 3, 0xc, 0x30, 0xc0 };
	unsigned int shifts[4] = { 0, 2, 4, 6 };
	int pitch = width * 2 - 8;
	const unsigned char *pSrc = src + 4;
	for (int y = 4; y > 0; y--) {
		for (int x = 0; x < 4; x++) {
			unsigned int idx = (*pSrc & masks[x]) >> shifts[x];
			switch (idx) {
			case 0:
				dst->r = c0[2] >> 3;
				dst->g = c0[1] >> 2;
				dst->b = c0[0] >> 3;
				break;
			case 1:
				dst->r = c1[2] >> 3;
				dst->g = c1[1] >> 2;
				dst->b = c1[0] >> 3;
				break;
			case 2:
				dst->r = c2[2] >> 3;
				dst->g = c2[1] >> 2;
				dst->b = c2[0] >> 3;
				break;
			case 3:
				dst->r = c3[2] >> 3;
				dst->g = c3[1] >> 2;
				dst->b = c3[0] >> 3;
				break;
			}
			dst++;
		}
		pSrc++;
		dst = (Pix565 *)((char *)dst + pitch);
	}
}
// END FUNCTION

// FUNCTION: 0x100f9e40 size=0x248
struct P1555 { unsigned short b : 5; unsigned short g : 5; unsigned short r : 5; unsigned short a : 1; };
#define PUT(c) { P1555 *p = (P1555 *)dest; p->r = (c)[2] >> 3; p->g = (c)[1] >> 3; p->b = (c)[0] >> 3; p->a = (c)[3] >> 7; }
// TARGET: sub_100f9e40
void sub_100f9e40(unsigned short *dest, const unsigned char *src, int width, const unsigned char *c0, const unsigned char *c1, const unsigned char *c2, const unsigned char *c3)
{
	unsigned int masks[4] = { 3, 0xc, 0x30, 0xc0 };
	unsigned int shifts[4] = { 0, 2, 4, 6 };
	int pitch = width * 2 - 8;
	const unsigned char *pIndex = src + 4;
	for (int y = 4; y > 0; y--) {
		for (int j = 0; j < 4; j++) {
			switch ((*pIndex & masks[j]) >> shifts[j]) {
			case 0: PUT(c0) break;
			case 1: PUT(c1) break;
			case 2: PUT(c2) break;
			case 3: PUT(c3) break;
			}
			dest++;
		}
		pIndex++;
		dest = (unsigned short *)((char *)dest + pitch);
	}
}
// END FUNCTION

// FUNCTION: 0x100fa090 size=0x244
struct BGRA8888_100fa090
{
	unsigned char b, g, r, a;
};
struct BGRA4444_100fa090
{
	unsigned short b : 4;
	unsigned short g : 4;
	unsigned short r : 4;
	unsigned short a : 4;
	inline BGRA4444_100fa090 &operator=(const BGRA8888_100fa090 &in)
	{
		r = in.r >> 4;
		g = in.g >> 4;
		b = in.b >> 4;
		a = in.a >> 4;
		return *this;
	}
};
struct DXTColBlock_100fa090
{
	unsigned short col0;
	unsigned short col1;
	unsigned char row[4];
};

// TARGET: sub_100fa090
void sub_100fa090(BGRA4444_100fa090 *pOutBuffer, DXTColBlock_100fa090 *pColorBlock, int width,
	BGRA8888_100fa090 *col0, BGRA8888_100fa090 *col1, BGRA8888_100fa090 *col2, BGRA8888_100fa090 *col3)
{
	unsigned int masks[] = { 3, 12, 3 << 4, 3 << 6 };
	unsigned int shift[] = { 0, 2, 4, 6 };

	for (int r = 0; r < 4; r++, pOutBuffer += width - 4)
	{
		for (int n = 0; n < 4; n++)
		{
			unsigned int bits = pColorBlock->row[r] & masks[n];
			bits >>= shift[n];
			switch (bits)
			{
			case 0:
				*pOutBuffer = *col0;
				break;
			case 1:
				*pOutBuffer = *col1;
				break;
			case 2:
				*pOutBuffer = *col2;
				break;
			case 3:
				*pOutBuffer = *col3;
				break;
			}
			pOutBuffer++;
		}
	}
}
// END FUNCTION
