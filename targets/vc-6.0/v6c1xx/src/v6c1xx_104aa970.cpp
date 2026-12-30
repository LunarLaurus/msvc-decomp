// 0x104aa970 OPEN flags=/O2 size=212
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { S5 *f0; unsigned char f4_0 : 1; unsigned char f4_1 : 1; unsigned char f4_2 : 1; unsigned char f4_3 : 1; unsigned char f4_4 : 4; char unk5; short unk6; int unk8; int unkc; int unk10; int unk14; int f18; S3 *f1c; int unk20; int unk24; S2 *f28; };
struct S2 { S5 *f0; unsigned int f4_0 : 9; unsigned int f4_9 : 1; unsigned int f4_10 : 22; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; int unk20; int unk24; S2 *f28; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; short unk18; unsigned char f1a_0 : 1; unsigned char f1a_1 : 7; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; short unk18; unsigned char f1a_0 : 1; unsigned char f1a_1 : 7; };
struct S5 { S5 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; S6 *f1c; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; short unk18; unsigned char f1a_0 : 1; unsigned char f1a_1 : 7; };
extern int g_104d2cc0;
int fn_1040cffd(int, int, S1 *);
S2 *fn_1041144e(int, int);

int fn_104aa970(S1 *p1, char p2)
{
    S5 *v1;
    S2 *v0;
    S3 *v2;
    S5 *v7;

    if (p1->f4_0 || p1->f4_2 || p1->f4_3) {
        v0 = fn_1041144e(g_104d2cc0, p1->f18);
        if (!((p2 == 0) && (v0 != 0))) {
            fn_1040cffd(g_104d2cc0, p1->f18, p1);
            if (!v0) {
                goto L104aaa3e;
            }
        }
        p1->f28 = v0;
        if (v0->f4_9) {
            return 0x200;
        }
        if ((v2 = p1->f1c) && v2->f1a_0) {
            if (!v0->f1c || !v0->f1c->f1a_0) {
                goto L104aa9eb;
            }
            return 0x4000;
        }
L104aa9eb:
        if (p2) {
            v1 = v0->f0;
            for (v7 = p1->f0; v1 != v7; v7 = v7->f0) {
                if (v1->f18 != v7->f18) {
                    goto L104aaa21;
                }
                if (!(!v1->f1c || !v1->f1c->f1a_0) && (v7->f1c && v7->f1c->f1a_0)) {
                    return 0;
                }
                v1 = v1->f0;
            }
        }
L104aaa21:
        for (; v0 != 0; v0 = v0->f28) {
            v0->f4_9 = 1;
        }
        return 0x200;
    }
L104aaa3e:
    return 0;
}
