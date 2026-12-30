// 0x1041a7f5 OPEN flags=/O2 size=88
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int f0; };
struct S3 { short unk0; unsigned char f2_0 : 2; unsigned char f2_2 : 1; unsigned char f2_3 : 5; unsigned char f3_0 : 2; unsigned char f3_2 : 1; unsigned char f3_3 : 5; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; S4 *f20; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; short unk3c; unsigned char f3e_0 : 1; unsigned char f3e_1 : 1; unsigned char f3e_2 : 1; unsigned char f3e_3 : 5; unsigned char f3f_0 : 1; unsigned char f3f_1 : 7; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S6 *f20; };
struct S6 { int unk0[15]; short unk3c; unsigned char f3e_0 : 3; unsigned char f3e_3 : 1; unsigned char f3e_4 : 4; };
extern int g_104befd8;
extern int g_104ccf7c;
extern int g_104cd538;
S2 *fn_10418ee7(int, int);
S5 *fn_104337ff(S3 *);
int fn_1044c7af(S5 *, S3 *);

S2 *fn_1041a7f5(S2 *p1, S3 *p2)
{
    S5 *v4;

    if (p2->f20->f3e_0 && !(p2->f20->f3f_0 || p2->f2_2 || p2->f20->f3e_2 || (((g_104cd538 >= 0) && (((S1 *)*(int *)((int)&g_104befd8 + g_104cd538 * 32))->f8 == p2->f8)) || p2->f3_2) || ((g_104ccf7c & 0x200000) || (g_104ccf7c & 0x20))) && (v4 = fn_104337ff(p2))->f20->f3e_3) {
        fn_1044c7af(v4, p2);
    }
    if (!p2->f20->f18) {
        p1->f0 = 0;
        return p1;
    }
    p1->f0 = p2->f20->f1c;
    return fn_10418ee7((int)p1 + 4, p2->f20->f18);
}
