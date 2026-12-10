// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100011c0 size=0x6
#include "C_BaseCineCamera.h"
namespace lifted {
extern char g_10270a8c;
}
int C_BaseCineCamera::vfunc16()
{
    return (int)&lifted::g_10270a8c;
}
// END FUNCTION

// FUNCTION: 0x100011d0 size=0x3
#include "C_BaseCineCamera.h"
int C_BaseCineCamera::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10001450 size=0x121
#include "C_BaseCineCamera.h"
#include "CCameraShotTable.h"
extern Vector g_104d4970;
extern Vector g_104d5190;
extern CCameraShotTable g_102ea298;
C_BaseCineCamera::C_BaseCineCamera()
{
	m_v410 = g_104d4970;
	m_v41c = g_104d4970;
	m_v428 = g_104d5190;
	m_f458 = 75.0f;
	m_n45c = 0;
	m_b465 = 0;
	m_v468.Init(0, 0, 0);
	m_v474.Init(0, 0, 0);
	g_102ea298.sub_10029200("vdata/CameraShots/*.txt");
	m_n490 = 0;
	m_f480 = 75.0f;
	m_n460 = 0;
	m_n498 = 0;
	m_b4a0 = 0;
}
// END FUNCTION
