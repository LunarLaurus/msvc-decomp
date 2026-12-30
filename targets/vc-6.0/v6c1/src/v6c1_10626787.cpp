// 0x10626787 OPEN flags=/O2 size=130
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct Bits32_0_24 { unsigned int b : 24; unsigned int high : 8; };
struct S1 { S3 *fn_10601007(int); };
struct S2 { short unk0; char unk2; unsigned char f3_0 : 4; unsigned char f3_4 : 1; unsigned char f3_5 : 3; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; unsigned int f1c; };
struct S3 { S2 *fn_10604aab(int, int, int); };
struct S4 { int unk0; S5 *f4; };
struct S5 { virtual void vf0(void); virtual int vf1(S2 *); };
extern int g_1065d490;
extern S4 *g_1065d4f8;
extern unsigned int g_1065d9e0;
extern int g_1065e010;
extern int g_1066da54;
int fn_1064258b(int);

S2 *fn_10626787(int p1)
{
    int v3;
    S4 *v4;
    S3 *v0;
    S2 *v1 = (v0 = ((S1 *)&g_1066da54)->fn_10601007((g_1065e010 + 3) & -4)) ? v0->fn_10604aab(0xb, p1, 2) : 0;

    v1->f14 = g_1065d490;
    if (g_1065d9e0 >= 2147483647) {
        fn_1064258b(0x37);
    }
    v3 = g_1065d9e0++;
    ((Bits32_0_24 *)&v1->f1c)->b = v3;
    v1->f3_4 = 1;
    (v4 = g_1065d4f8)->f4->vf1(v1);
    return v1;
}
