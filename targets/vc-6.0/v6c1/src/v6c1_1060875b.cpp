// 0x1060875b OPEN flags=/O2 size=93
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; short unkc; unsigned char fe_0 : 1; unsigned char fe_1 : 1; unsigned char fe_2 : 6; unsigned char ff_0 : 1; unsigned char ff_1 : 7; int f10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; unsigned char f2c_0 : 2; unsigned char f2c_2 : 1; unsigned char f2c_3 : 3; unsigned char f2c_6 : 1; unsigned char f2c_7 : 1; char fn_1060875b(S2 *); int fn_106087b8(S2 *); char fn_1060891c(S2 *); };
struct S2 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; unsigned char f2; unsigned char f3_0 : 2; unsigned char f3_2 : 1; unsigned char f3_3 : 5; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; short unk20; unsigned char f22; unsigned char f23_0 : 1; unsigned char f23_1 : 7; };
int fn_1061ceea(S2 *, int);
int fn_1061cf40(S2 *);
char fn_1064244b(int, S2 *);
int fn_1064244b(int, int, S2 *, int, int);

char S1::fn_1060875b(S2 *p1)
{
    int v1;
    int v0;

    if (this->f2c_6) {
        p1->f2 |= 1;
        return 1;
    }
    if ((v0 = this->fn_106087b8(p1)) != 0) {
        if (v0 != 0x28) {
            goto L106378ff;
        }
        this->f2c_6 = 1;
        p1->f2 |= 1;
        fn_1064244b(0x28, 0x53, p1, this->f8, p1->f14);
        return 1;
    }
    if (!this->fn_1060891c(p1)) {
        if (p1->f0_0 != 7) {
            if (p1->f0_0 != 8) {
                v0 = 0x172;
                goto L106378ff;
            }
        }
        v0 = 0x177;
L106378ff:
        this->f2c_6 = 1;
        p1->f2 |= 1;
        fn_1064244b(v0, p1);
        return 1;
    }
    if (p1->f3_2 && this->f2c_2) {
        v0 = 0x176;
        goto L106378ff;
    }
    if (this->ff_0) {
        if (p1->f23_0) {
            if (fn_1061cf40(p1) == (v1 = this->f10)) {
                return 0;
            }
            v0 = 0x170;
            goto L106378ff;
        }
        if (this->f10 == 0) {
            p1->f23_0 = 0;
            return 0;
        }
        fn_1061ceea(p1, this->f10);
    } else if (this->fe_1) {
        if (p1->f22 & 2) {
            return 0;
        }
        v0 = 0x172;
        goto L106378ff;
    }
    return 0;
}
