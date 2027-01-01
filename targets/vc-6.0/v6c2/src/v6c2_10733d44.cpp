// 0x10733d44 OPEN flags=/O2 /Gr /Ow size=155
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// RegAssignSrcs in the debug symbols of a later release of this program.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; unsigned char f8; char unk9; unsigned short fa_0 : 12; unsigned short fa_12 : 4; int unkc; int unk10; S3 *f14; S4 *f18; };
struct S3 { int unk0; unsigned char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int f24; };
struct S4 { int unk0; unsigned char f4; char unk5; short unk6; S5 *f8; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_1079d6ec[];
int fn_107119c2(S4 *, S1 *);
S4 *fn_107119f6(S6 *, int, unsigned short);
S6 *fn_10734e11(S4 *);
struct Locals0 { S5 *v4; int v0; };

void fn_10733d44(S1 *p1)
{
    Locals0 v5;
    S6 *v1;
    S3 *v2;

    {
        {
            S4 *v3;
            {
                S2 *v9 = p1->f18;
                for (; v9 != 0; v9 = v9->f0) {
                    if (v9->f8 == 1) {
                        if (((v2 = v9->f14)->f4 == 3) && v2->f14) {
                            if ((v3 = v9->f18)->f4 == 1) {
                                if ((unsigned int)(v5.v4 = v3->f8)->f1c < 9) {
                                    v5.v4 = v3->f8;
                                    g_1079d6ec[v5.v4->f1c] = 0;
                                }
                            } else {
                                v1 = fn_10734e11(v3);
                                v5.v0 = v2->f24 & ((v2->f24 >= 4) - 1);
                                v9->f18 = fn_107119f6(v1, v9->fa_0 * 8, v5.v0 * 8);
                                if (fn_107119c2(v3, p1) == 0) {
                                    g_1079d6ec[v1->f1c] = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
