// CFeatList: the feats data loader (global 0x105e8120, loaded from vdata\system\feats.txt by 0x1014b870).
// A hand-rolled pointer array of CUnknown1014ada0 records: +0x14 allocated, +0x18 used, +0x1c the array.
#pragma once

// one record of the rules' Npc_Follower_Info section (44 bytes)
struct CFeatFollower
{
	char m_szName[32];
	float m_flDistanceBackaway;
	float m_flDistanceWalkTo;
	float m_flDistanceRunTo;
};

// the CUtlVector of CFeatFollower records at +0x2a8 (memory, allocation count, grow size, size, element pointer)
struct CFeatFollowerList
{
	CFeatFollower *m_pMemory;
	int m_nAllocationCount;
	int m_nGrowSize;
	int m_nSize;
	CFeatFollower *m_pElements;
};

// one Physics_Hand Strength_<n> record (24 bytes)
struct CFeatHandStrength
{
	int m_nMass;
	int m_nVel;
	float m_flForce;
	int m_nTorque;
	int m_nGlueRadius;
	float m_flEncumbranceMod;
};

class CFeatList
{
public:
	int m_unk00;
	int m_nGrowSize;	// 0x04
	int m_nNextId;	// 0x08: handed to each record's constructor
	const char *m_pszInternalName;	// 0x0c
	const char *m_pszName;	// 0x10
	int m_nAllocated;	// 0x14
	int m_nCount;	// 0x18
	void **m_ppData;	// 0x1c

	float m_flJumpVertical[10];	// 0x20
	float m_flJumpHorizontal[10];	// 0x48
	float m_flJumpGravity[10];	// 0x70
	float m_flJumpDuration[10];	// 0x98
	float m_flJumpHorizontalUndo[10];	// 0xc0
	int m_nAnimalFriendship[10][3];	// 0xe8
	CFeatHandStrength m_HandStrength[10];	// 0x160
	float m_flLungeDistanceMin;	// 0x250
	float m_flLungeDistanceMax;
	float m_flLungeTimeMin;
	float m_flLungeTimeMax;
	float m_flGrappleDistanceMax;
	int m_nGrapplePercent;
	float m_flGrappleDamageTimeInitial;
	float m_flGrappleDamageTimeStep;
	int m_nGrappleDamagePerTick;
	float m_flGrappleBreakTime;
	float m_flGrappleBreakTimeSub;
	float m_flGrappleDelayInitial;
	float m_flGrappleDelayBetween;
	float m_flFreeKnowledgeDuration;	// 0x284
	float m_flOccludedDelayNormal;
	float m_flOccludedDelayCover;
	float m_flMeleeReactions[6];	// 0x290
	CFeatFollowerList m_Followers;	// 0x2a8
	float m_flMing[35];	// 0x2bc ([2] and [11] hold ints)
	int m_nFrenzyDmg;	// 0x348
	int m_nFrenzyAggrDmg;
	float m_flFrenzySuccessCoolDown;
	float m_flFrenzyFailureCoolDown;
	int m_nFrenzyBloodPoolMinPenalty;
	int m_nFrenzyDefaultDifficulty;
	int m_nFrenzyBloodPoolMinForHunger;
	int m_nFrenzyHungerDifficulty;
	int m_nSoakDifficultyPC;	// 0x368
	int m_nSoakDifficultyNPC;
	int m_nDefenseDifficultyPC;
	int m_nDefenseDifficultyNPC;
	int m_nObfStealthAtkBonus[5];	// 0x378
	float m_flObfBrokeResetDelay;	// 0x38c
	int m_nStealthMeterFudgePercent;	// 0x390
	float m_flMoveBreakStandStillDelay;	// 0x394
	int m_nOccultRegenKillCount;	// 0x398
	int m_nOccultRegenMaxBlood;
	float m_flPotenceShakeAmplitude;	// 0x3a0
	float m_flPotenceShakeFrequency;
	float m_flPotenceShakeDuration;
	int m_nPotenceShakeRadius;
	float m_flHealRate;	// 0x3b0
	int m_nHealPercent;
	int m_nHealPercentOf;
	int m_nHealAggravatedDelayPercent;
	bool m_bFeedingHealUsesRatio;	// 0x3c0
	int m_nFeedingHealBloodToHealthRatio;
	float m_flBaseJumpVelocity;	// 0x3c8
	float m_flJumpGravityMultiplier;
	float m_flJumpHoldTime;
	float m_flLadderClimbSpeedVertical;	// 0x3d4
	float m_flLadderClimbSpeedHorizontal;
	float m_flKnockbackPreventTime;	// 0x3dc
	float m_flSafeFallDist;	// 0x3e0
	float m_flFallDistPerDmg;
	float m_flSupernaturalFallDist;
	float m_flSafeFallSpeed;	// 0x3ec
	float m_flSupernaturalFallSpeed;	// 0x3f0

	void sub_1014b870();
	void sub_1014bab0();	// reload: delete every record, then read vdata\system\feats.txt
};
