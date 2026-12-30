// 0x10614b64 OPEN flags=/O2 size=140
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int f0; int f4; int f8; };
struct S2 { int fn_10609883(void); };
struct S3 { short f0; short unk2; int f4; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int unk2c; int fn_10614bf0(int, int); int fn_10608896(S1 *); int fn_1060b58d(S3 *); int fn_10602500(void); };
extern int g_10657810;
extern S1 *g_10659010;
extern int g_10659014;

int fn_10614b64(short a, int b)
{
    S1 *v0;
    S1 *v1;
    S3 loc0;
    S4 loc1;

    (&loc1)->fn_10614bf0(b, (int)&g_10657810);
    v0 = g_10659010;
    g_10659010 = (S1 *)((char *)g_10659010 + 0xc);
    if ((unsigned int)((int)v0 + 0xc) > (unsigned int)g_10659014) {
        ((S2 *)&g_10659010)->fn_10609883();
    }
    if (v0) {
        v0->f4 = 1;
        v0->f8 = 0;
        v0->f0 = 0;
        v1 = v0;
    } else {
        v1 = 0;
    }
    (&loc1)->fn_10608896(v1);
    loc0.f0 = a;
    loc0.f4 = 0;
    (&loc1)->fn_1060b58d(&loc0);
    (&loc1)->fn_10602500();
    return loc1.f28;
}
