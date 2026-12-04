// CPrediction: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
#pragma once
#include "IPrediction.h"
#include "Vector.h"
#include "CBaseHandle.h"

class CPrediction : public IPrediction
{
public:
	virtual ~CPrediction();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the base slots the game's vtable fills with CPrediction's own function
    virtual void vfunc1();
    virtual void vfunc2();
    virtual void vfunc3(bool received_new_world_update, int startframe, bool validframe, int incoming_acknowledged, int outgoing_command);	// slot 3: Update (PerformPrediction inlined)
    virtual void vfunc4(int, int, int);
    virtual void vfunc5();
    virtual void vfunc6(bool error_check, int commands_acknowledged);
    virtual int vfunc7();
    virtual void vfunc8(class Vector *);
    virtual void vfunc9(int);
    virtual void vfunc10(class Vector *);
    virtual void vfunc11(const class Vector *v);
    virtual bool vfunc12();
    virtual int vfunc13();
    virtual bool vfunc14();
    virtual int vfunc15();
    // the slots CPrediction adds to its base's vtable: 16-19, vfuncK at slot K
    virtual void vfunc16(class C_BasePlayer *player, struct CUserCmdView *ucmd, void *pHelper, struct CMoveDataView *move);
    virtual void vfunc17(void *player, void *ucmd, void *move);
    virtual void vfunc18(void *pHelper, struct PredPlayer_10122440 *player, struct PredCmd_10122440 *ucmd);
    virtual void vfunc19(const class Vector &origin, const class QAngle &angles, const class Vector &viewofs);
	int m_unk04;
	int m_unk08;
	int m_unk0c;
	Vector m_vecSmoothOrigin;	// 0x10
	CBaseHandle m_hGroundEntity;	// 0x1c
	float m_flSmooth;	// 0x20
	bool m_bInPrediction;	// 0x24
	int m_nCommandsPredicted;	// 0x28
	bool m_bFirstTimePredicted;	// 0x2c
	int m_unk30;	// 0x30
	void sub_10122840(int incoming_acknowledged);
	void sub_10122930(bool received_new_world_update);
	void sub_101229c0(int current_command, bool received_new_world_update, float frametime, void *cmd, class C_BasePlayer *player);
	void sub_10122ad0();
	void sub_10122b20(int commands_predicted);
	bool m_bOldCLPredictValue;
	void sub_10120ee0(int commands_acknowledged);
	void sub_10121920();
	void sub_101219a0();
	void sub_101223b0(void *player);
	void sub_101223c0(void *player, double frametime);
	void sub_10122430(void *player);
	void sub_10122380(void *player);
	bool sub_10121b00(void *ent);
	void sub_10121150(void *ent, int commands_acknowledged);
};
