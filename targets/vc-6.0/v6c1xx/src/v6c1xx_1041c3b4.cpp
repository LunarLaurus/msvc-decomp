// 0x1041c3b4 OPEN flags=/O2 size=73
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; S3 *f4; int unk8; S5 *fc; char fn_1041c3b4(S2 *); };
struct S2 { int unk0[14]; S6 *f38; };
struct S3 { int unk0; int unk4; S4 *f8; };
struct S4 { unsigned char f0; };
struct S5 { unsigned short f0; };
struct S6 { int unk0[13]; unsigned char f34_0 : 5; unsigned char f34_5 : 1; unsigned char f34_6 : 2; unsigned char f35_0 : 4; unsigned char f35_4 : 1; unsigned char f35_5 : 3; };
extern unsigned char g_104bc578[];
extern int g_104d1618;
S6 *fn_10442c95(S5 *, int, int);
void fn_10498f69(void);

char S1::fn_1041c3b4(S2 *p1)
{
    S6 *v3;

    if (this->f4->f8) {
        if (g_104bc578[this->f4->f8->f0] != 0x60) {
            return 0;
        }
        if ((bool)((this->fc->f0 >> 9) & 1)) {
            goto L1041c3dd;
        }
    }
    for (;;) {
        return 0;
L1041c3dd:
        if (!(v3 = p1->f38)) {
            goto L10498477;
        }
        do {
            if (v3->f34_5 && v3->f35_4) {
                return 0;
            }
            return 1;
L10498477:
            v3 = fn_10442c95(this->fc, g_104d1618, (int)fn_10498f69);
        } while (v3 != 0);
    }
}
