// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 12 blocks
#include "client.h"

// FUNCTION: 0x1010e540 size=0x1e
#include "CHudMessage.h"

// VC6 writes CHudMessage's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CHudMessage *pcd_emit_1010e540(const CHudMessage &other) { return new CHudMessage(other); }

// TARGET: ??_GCHudMessage@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1010e560 size=0x35
#include "CHudMessage.h"
namespace lifted {
extern char g_1010e4c0;
extern char g_1010e4f0;
extern char g_10281d54;
extern char g_102bec5c;
extern int g_104a57d4;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual int f7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual int f29(int, int); };
}
void CHudMessage::vfunc1()
{
    ((lifted::V *)lifted::g_104a57d4)->f29((int)&lifted::g_10281d54, (int)&lifted::g_1010e4c0);
    ((lifted::V *)lifted::g_104a57d4)->f29((int)&lifted::g_102bec5c, (int)&lifted::g_1010e4f0);
    ((lifted::V *)this)->f7();
}
// END FUNCTION

// FUNCTION: 0x1010e5a0 size=0x2f
#include "CHudMessage.h"
namespace lifted {
extern char g_102bec68;
extern char g_102bec74;
extern char g_104cfe38;
struct C100f11d0 { int sub_100f11d0(int); };
}
void CHudMessage::vfunc2()
{
    int t0 = ((lifted::C100f11d0 *)((int)&lifted::g_104cfe38))->sub_100f11d0((int)&lifted::g_102bec74);
    *(int *)((char *)this + 0xe4) = t0;
    int t1 = ((lifted::C100f11d0 *)((int)&lifted::g_104cfe38))->sub_100f11d0((int)&lifted::g_102bec68);
    *(int *)((char *)this + 0xe0) = t1;
}
// END FUNCTION

// FUNCTION: 0x1010e5d0 size=0x2d
#include "CHudMessage.h"
#include <string.h>
struct XHM { char u0[0x10]; int a[16]; int b[16]; char u1[0xd4 - 0x90]; int m_d4; int m_d8; char m_dc; };
// TARGET: CHudMessage::vfunc7
void CHudMessage::vfunc7()
{
	XHM *p = (XHM *)this;
	memset(p->a, 0, sizeof(p->a));
	memset(p->b, 0, sizeof(p->b));
	p->m_d4 = 0;
	p->m_d8 = 0;
	p->m_dc = 0;
}
// END FUNCTION

// FUNCTION: 0x1010e600 size=0x95
#include "CHudMessage.h"

float CHudMessage::sub_1010e600(float fadein, float fadeout, float hold, float localTime)
{
	float fadeTime = fadein + hold;
	float fadeBlend;

	if (localTime < 0.0f)
		return 0.0f;

	if (localTime < fadein)
	{
		fadeBlend = 1.0f - ((fadein - localTime) / fadein);
	}
	else if (localTime > fadeTime)
	{
		if (fadeout > 0.0f)
			fadeBlend = 1.0f - ((localTime - fadeTime) / fadeout);
		else
			fadeBlend = 0.0f;
	}
	else
		fadeBlend = 1.0f;

	return fadeBlend;
}
// END FUNCTION

// FUNCTION: 0x1010e6a0 size=0x9e
int sub_100cd100();
// TARGET: sub_1010e6a0
int __stdcall sub_1010e6a0(float pos, int size, int extra)
{
	int x;
	if (pos == -1.0f)
		x = (sub_100cd100() - size) / 2;
	else if (pos < 0.0f)
		x = (int)(sub_100cd100() * (pos + 1.0) - extra);
	else
		x = (int)(sub_100cd100() * pos);
	if (x + size > sub_100cd100())
		x = sub_100cd100() - size;
	else if (x < 0)
		x = 0;
	return x;
}
// END FUNCTION

// FUNCTION: 0x1010e740 size=0xae
int sub_100cd0f0();
int __stdcall sub_1010e740(float x, int width)
{
    int xPos;
    if (x == -1) {
        xPos = (int)((sub_100cd0f0() - width) * 0.5);
    } else {
        if (x < 0)
            xPos = (int)((1.0 + x) * sub_100cd0f0() - width);
        else
            xPos = (int)(sub_100cd0f0() * x);
    }
    if (xPos + width > sub_100cd0f0())
        xPos = sub_100cd0f0() - width;
    else if (xPos < 0)
        xPos = 0;
    return xPos;
}
// END FUNCTION

// FUNCTION: 0x1010e7f0 size=0x1b4
#include "CHudMessage.h"
struct client_textmessage_s
{
	int effect;
	unsigned char r1, g1, b1, a1;
	unsigned char r2, g2, b2, a2;
	float x, y;
	float fadein, fadeout, holdtime, fxtime;
};
struct TextObjV_1010e7f0
{
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void vfunc3(int, int, int, int, unsigned char);
};
extern TextObjV_1010e7f0 *g_102cf598;

// TARGET: CHudMessage::sub_1010e7f0
void CHudMessage::sub_1010e7f0()
{
	int srcRed, srcGreen, srcBlue, destRed, destGreen, destBlue;
	int blend;

	srcRed = m_pMessage->r1;
	srcGreen = m_pMessage->g1;
	srcBlue = m_pMessage->b1;
	blend = 0;
	destRed = destGreen = destBlue = 0;

	switch (m_pMessage->effect)
	{
	case 0:
	case 1:
		destRed = destGreen = destBlue = 0;
		blend = m_fadeBlend;
		break;
	case 2:
		m_charTime += m_pMessage->fadein;
		if (m_charTime > m_time)
		{
			srcRed = srcGreen = srcBlue = 0;
			blend = 0;
		}
		else
		{
			float deltaTime = m_time - m_charTime;
			destRed = destGreen = destBlue = 0;
			if (m_time > m_unkd0)
			{
				blend = m_fadeBlend;
			}
			else if (deltaTime > m_pMessage->fxtime)
			{
				blend = 0;
			}
			else
			{
				destRed = m_pMessage->r2;
				destGreen = m_pMessage->g2;
				destBlue = m_pMessage->b2;
				blend = (int)(255.0 - (deltaTime * (1.0 / m_pMessage->fxtime) * 255.0 + 0.5));
			}
		}
		break;
	}

	if (blend > 255)
		blend = 255;
	else if (blend < 0)
		blend = 0;

	m_r = ((srcRed * (255 - blend)) + (destRed * blend)) >> 8;
	m_g = ((srcGreen * (255 - blend)) + (destGreen * blend)) >> 8;
	m_b = ((srcBlue * (255 - blend)) + (destBlue * blend)) >> 8;

	if (m_pMessage->effect == 1 && m_charTime != 0.0f)
		g_102cf598->vfunc3(m_pMessage->r2, m_pMessage->g2, m_pMessage->b2, 255, *(unsigned char *)&m_text);
}
// END FUNCTION

// FUNCTION: 0x1010e9b0 size=0x169
#include "CHudMessage.h"
#include <stdlib.h>

struct client_textmessage_s
{
	int effect;
	unsigned char r1, g1, b1, a1;
	unsigned char r2, g2, b2, a2;
	float x;
	float y;
	float fadein;
	float fadeout;
	float holdtime;
	float fxtime;
	const char *pName;
	const char *pMessage;
};

void CHudMessage::sub_1010e9b0()
{
	client_textmessage_s *pMessage = m_pMessage;
	if (pMessage->effect < 0)
		return;
	if (pMessage->effect > 1)
	{
		if (pMessage->effect != 2)
			return;
		float fTemp = m_length * pMessage->fadein + pMessage->holdtime;
		m_unkd0 = fTemp;
		if (m_time > fTemp && pMessage->fadeout > 0.0f)
			m_fadeBlend = (int)(((m_time - fTemp) / pMessage->fadeout) * 255.0f);
		else
			m_fadeBlend = 0;
		return;
	}
	float fTemp = pMessage->holdtime + pMessage->fadein;
	m_unkd0 = fTemp;
	if (m_time < pMessage->fadein)
	{
		m_fadeBlend = (int)(((pMessage->fadein - m_time) * (1.0 / pMessage->fadein)) * 255.0);
	}
	else if (m_time > fTemp)
	{
		if (pMessage->fadeout > 0.0f)
			m_fadeBlend = (int)(((m_time - fTemp) / pMessage->fadeout) * 255.0f);
		else
			m_fadeBlend = 255;
	}
	else
		m_fadeBlend = 0;
	m_charTime = 0;
	if (pMessage->effect == 1)
	{
		if (rand() % 100 < 10)
			m_charTime = 1.0f;
	}
}
// END FUNCTION

// FUNCTION: 0x1010eb20 size=0x1e6
#include "CHudMessage.h"

struct client_textmessage_s
{
    int effect;
    unsigned char r1, g1, b1, a1;
    unsigned char r2, g2, b2, a2;
    float x;
    float y;
    float fadein;
    float fadeout;
    float holdtime;
    float fxtime;
    const char *pName;
    const char *pMessage;
};

struct IUnknown102cf598
{
    virtual void vfunc0() = 0;
    virtual void vfunc1() = 0;
    virtual void DrawSetTextPos(int x, int y) = 0;
    virtual void DrawChar(int r, int g, int b, int a, unsigned char c) = 0;
};

extern IUnknown102cf598 *g_102cf598;
int sub_100cd130();
int sub_100cd140(unsigned char c);

void CHudMessage::sub_1010eb20(client_textmessage_s *pMessage, float time)
{
    int i, j, length, width;
    const char *pText;
    unsigned char line[80];

    pText = pMessage->pMessage;
    m_lines = 1;
    m_time = time;
    m_pMessage = pMessage;
    length = 0;
    width = 0;
    m_totalWidth = 0;

    while (*pText)
    {
        if (*pText == '\n')
        {
            m_lines++;
            if (width > m_totalWidth)
                m_totalWidth = width;
            width = 0;
        }
        else
        {
            width += sub_100cd140(*pText);
        }
        pText++;
        length++;
    }
    m_length = length;
    m_totalHeight = m_lines * sub_100cd130();

    m_y = sub_1010e740(pMessage->y, m_totalHeight);
    pText = pMessage->pMessage;

    m_charTime = 0;

    sub_1010e9b0();

    for (i = 0; i < m_lines; i++)
    {
        m_lineLength = 0;
        m_width = 0;
        while (*pText && *pText != '\n')
        {
            unsigned char c = *pText;
            line[m_lineLength] = c;
            m_width += sub_100cd140(c);
            m_lineLength++;
            pText++;
        }
        pText++;
        line[m_lineLength] = 0;

        m_x = sub_1010e6a0(pMessage->x, m_width, m_totalWidth);

        g_102cf598->DrawSetTextPos(m_x, m_y);

        for (j = 0; j < m_lineLength; j++)
        {
            m_text = line[j];
            sub_1010e7f0();
            g_102cf598->DrawChar(m_r, m_g, m_b, 255, m_text);
        }

        m_y += sub_100cd130();
    }
}
// END FUNCTION

// FUNCTION: 0x1010ed10 size=0x21
#include "CHudMessage.h"
// TARGET: CHudMessage::vfunc9
bool CHudMessage::ShouldDraw()
{
	return CHudElement::sub_100f05b0() && m_bHaveMessage;
}
// END FUNCTION

// FUNCTION: 0x1010ed40 size=0x2af
#include "CHudMessage.h"
#include <string.h>

typedef struct client_textmessage_s
{
	int effect;
	unsigned char r1, g1, b1, a1;
	unsigned char r2, g2, b2, a2;
	float x;
	float y;
	float fadein;
	float fadeout;
	float holdtime;
	float fxtime;
	const char *pName;
	const char *pMessage;
} client_textmessage_t;

extern float g_104cfe3c;
int sub_100ccdc0(int sprite);
int sub_100ccde0(int sprite);
void sub_100ccd10(int x, int y, int sprite, int r, int g, int b);

void CHudMessage::vfunc5(float fTime)
{
	int i, drawn;
	client_textmessage_t *pMessage;
	float endTime;

	drawn = 0;

	if (m_gameTitleTime > 0)
	{
		float localTime = g_104cfe3c - m_gameTitleTime;
		float brightness;

		if (m_gameTitleTime > g_104cfe3c)
			m_gameTitleTime = g_104cfe3c;

		if (localTime > (m_pGameTitle->fadein + m_pGameTitle->holdtime + m_pGameTitle->fadeout))
			m_gameTitleTime = 0;
		else
		{
			brightness = sub_1010e600(m_pGameTitle->fadein, m_pGameTitle->fadeout, m_pGameTitle->holdtime, localTime);

			int halfWidth = sub_100ccdc0(m_HUD_title_half);
			int fullWidth = halfWidth + sub_100ccdc0(m_HUD_title_life);
			int fullHeight = sub_100ccde0(m_HUD_title_half);

			int x = sub_1010e6a0(m_pGameTitle->x, fullWidth, fullWidth);
			int y = sub_1010e740(m_pGameTitle->y, fullHeight);

			sub_100ccd10(x, y, m_HUD_title_half, m_pGameTitle->r1 * brightness, m_pGameTitle->g1 * brightness, m_pGameTitle->b1 * brightness);
			sub_100ccd10(x + halfWidth, y, m_HUD_title_life, m_pGameTitle->r1 * brightness, m_pGameTitle->g1 * brightness, m_pGameTitle->b1 * brightness);

			drawn = 1;
		}
	}

	for (i = 0; i < 16; i++)
	{
		if (m_pMessages[i])
		{
			if (m_startTime[i] > g_104cfe3c)
				m_startTime[i] = g_104cfe3c + m_time - m_startTime[i] + 0.2;
		}
	}

	for (i = 0; i < 16; i++)
	{
		if (m_pMessages[i])
		{
			pMessage = m_pMessages[i];

			switch (pMessage->effect)
			{
			case 0:
			case 1:
				endTime = m_startTime[i] + pMessage->fadein + pMessage->fadeout + pMessage->holdtime;
				break;
			case 2:
				endTime = m_startTime[i] + (pMessage->fadein * strlen(pMessage->pMessage)) + pMessage->fadeout + pMessage->holdtime;
				break;
			default:
				endTime = 0;
				break;
			}

			if (fTime <= endTime)
			{
				float messageTime = fTime - m_startTime[i];
				sub_1010eb20(pMessage, messageTime);
				drawn++;
			}
			else
			{
				m_pMessages[i] = NULL;
			}
		}
	}

	*(int *)&m_time = *(int *)&g_104cfe3c;
	if (!drawn)
		m_bHaveMessage = false;
}
// END FUNCTION
