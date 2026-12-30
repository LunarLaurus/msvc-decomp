// 0x104b4eb9 MATCH flags=/O2 size=210
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { char unk0; unsigned char f1; char unk2; char f3; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S2 { S3 *fn_10408715(int); };
struct S3 { S1 *f0; };
struct S4 { int f0; int f4; };
struct S5 { unsigned short f0; short unk2; int f4; };
struct S6 { int f0; int unk4[13]; int f38; int unk3c; int unk40; int unk44; int unk48; int fn_104012c0(int); int fn_104014c5(void); int fn_1040afc9(S4 *); int fn_10432920(S5 *, S4 *); int fn_10483746(int); };
struct S7 { S8 *f0; };
struct S8 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual S2 *vf3(int, int); };
extern int g_104d1524;
extern S7 *g_104d1534;
extern int g_104d1b14;
int fn_104314fd(void);
S1 *fn_1044813c(int, int);

S1 *fn_104b4eb9(void)
{
    int v5;
    S6 loc76;
    S4 loc92;
    S2 *v0;
    S6 *v2;
    S1 *v3;
    S5 loc84;
    S3 *v1;

    v0 = g_104d1534->f0->vf3(v5 = g_104d1b14, 1);
    if (v0) {
        if (v1 = v0->fn_10408715(1)) {
            return v1->f0;
        }
        goto L104b4eec;
    }
L104b4eec:
    (v3 = fn_1044813c(g_104d1b14, 0))->f1 = (v3->f1 & 0xfe) | 2;
    v3->f3 |= -0x7f;
    (v2 = &loc76)->fn_10483746(0);
    loc92.f0 = 0;
    loc92.f4 = 0;
    v2->fn_1040afc9(&loc92);
    *(short *)&loc92 = 0x20;
    loc92.f4 = 0;
    loc84.f0 = 0;
    loc84.f4 = 0;
    v2->fn_10432920(&loc84, &loc92);
    v2->fn_104012c0(fn_104314fd());
    loc76.f0 = g_104d1524;
    v2->fn_104014c5();
    v3->f14 = loc76.f38;
    return v3;
}
