// 0x1041ba31 OPEN flags=/O2 size=37
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; int unk14; int f18; int unk1c[11]; S3 *f48; int fn_1041ba31(int, int); };
struct S2 { int unk0; int unk4; short f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned char f1c_0 : 3; unsigned char f1c_3 : 5; };
extern int g_104cc5b4;
int fn_104065c0(int, int, int, S2 *);
int fn_10412057(int, int, int);
int fn_10420e8f(int, int, int, int, int, int, int);

int S1::fn_1041ba31(int p1, int p2)
{
    int v3;
    int v0;

    if (this->f18 == 6) {
        if (this->f48 && ((this->f48->f1c_0 < 4) || (this->f48->f1c_0 > 6))) {
            goto L104603c8;
        }
        v0 = 1;
    } else {
        return fn_104065c0(0x34, p1, p2, this->f10);
L104603c8:
        v0 = 0;
    }
    return fn_10420e8f(0, v3 = ((int *)g_104cc5b4)[this->f10->f8 + 1], p1, fn_10412057(0, p2, 2), 0, 1, v0);
}
