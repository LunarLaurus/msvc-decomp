// 0x106189e3 OPEN flags=/O2 size=129
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S4 *fn_10601007(int); };
struct S2 { unsigned char f0; unsigned char f1; short unk2; int f4; int unk8; int unkc; S5 *f10; };
struct S3 { int fn_10601026(void); };
struct S4 { S5 *fn_10604aab(int, int, int); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int f24; };
extern int g_1065d490;
extern int g_1065e008;
extern S2 *g_1066da54;
extern int g_1066da58;
int fn_10618a64(S5 *);

S2 *fn_106189e3(int p1)
{
    S2 *v2;
    S5 *v1;
    S4 *v0 = ((S1 *)&g_1066da54)->fn_10601007((g_1065e008 + 3) & -4);

    if (!v0) {
        v1 = 0;
        goto L10618a11;
    }
    v1 = v0->fn_10604aab(9, 0, 2);
L10618a11:
    v1->f24 = p1;
    v1->f14 = g_1065d490;
    fn_10618a64(v1);
    v2 = g_1066da54;
    g_1066da54 = (S2 *)((int)g_1066da54 + 0x18);
    if (((int)v2 + 0x18) > (unsigned int)g_1066da58) {
        ((S3 *)&g_1066da54)->fn_10601026();
    }
    v2->f1 = 4;
    v2->f0 = 6;
    v2->f10 = v1;
    v2->f4 = v1->f14;
    return v2;
}
