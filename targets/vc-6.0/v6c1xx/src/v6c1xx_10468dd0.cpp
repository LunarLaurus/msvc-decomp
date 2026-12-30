// 0x10468dd0 MATCH flags=/O2 size=174
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; S3 *f14; int fn_104089c8(void); };
struct S2 { S1 *f0; };
struct S3 { S5 *f0; };
struct S4 { S2 *fn_104085b9(S1 *, int); };
struct S5 { int unk0; int unk4; S1 *f8; };
extern S4 *g_104d1534;
extern unsigned char g_104d1d19;
short fn_10488c94(int, S1 *);

S1 *fn_10468dd0(S1 *p1)
{
    unsigned short v2;
    S2 *v0;
    S1 *v1;

    if ((v0 = g_104d1534->fn_104085b9(p1, 0x132)) == 0) {
        fn_10488c94(0x41, p1);
        return 0;
    }
    if (v0->f0->f0_0 != 0x12) {
        v1 = v0->f0;
        goto L10468e0d;
    }
    v1 = v0->f0->f14->f0->f8;
L10468e0d:
    if (!(bool)(((v2 = *(short *)v1->f14) >> 7) & 1) || !v1->f14) {
        fn_10488c94(0xd5, p1);
    } else {
        if (((v2 & 0x8f) != 0x86) && ((v2 & 0x8f) != 0x82)) {
            fn_10488c94(0xd5, p1);
            return v1;
        }
        if (*(char *)((char *)v1->f14 + 2) & 8) {
            fn_10488c94(0xd5, p1);
            return v1;
        }
        if (v1->f0_0 == 3) {
            fn_10488c94(0x125, v1);
            return 0;
        }
        if (g_104d1d19) {
            v1->fn_104089c8();
        }
    }
    return v1;
}
