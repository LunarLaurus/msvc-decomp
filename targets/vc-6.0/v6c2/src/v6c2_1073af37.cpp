// 0x1073af37 OPEN flags=/O2 /Gr /Ow size=120
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; };
struct S2 { S4 *f0; };
struct S3 { S4 *f0; };
struct S4 { S4 *f0; int unk4; unsigned char f8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; int unk10; int unk14; S5 *f18; S6 *f1c; };
struct S5 { S5 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; S7 *f18; };
struct S6 { S6 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; S8 *f18; };
struct S7 { int unk0; int unk4; int f8; };
struct S8 { int unk0; int unk4; int f8; };
extern int g_107adcd8;

int fn_1073af37(S1 *p1, S2 *p2, S3 *p3)
{
    S5 *v5;
    S6 *v8;
    S4 *v9;

    if (p1->f18 == (int)&g_107adcd8) {
        if ((p1->f14 != (int)&g_107adcd8) || !(v9 = p2->f0)) {
            return 0;
        }
        while (1) {
            if ((v9 == p3->f0) || (!v9->f9_0 || (v9->f8 == 0x11))) {
                return 0;
            }
            for (v5 = v9->f18; v5 != 0; v5 = v5->f0) {
                if ((v5->f8 == 1) && (v5->f18->f8 == (int)&g_107adcd8)) {
                    return 0;
                }
            }
            for (v8 = v9->f1c; v8 != 0; v8 = v8->f0) {
                if ((v8->f8 == 1) && (v8->f18->f8 == (int)&g_107adcd8)) {
                    return 1;
                }
            }
            if (!(v9 = v9->f0)) {
                return 0;
            }
        }
    }
    return 0;
}
