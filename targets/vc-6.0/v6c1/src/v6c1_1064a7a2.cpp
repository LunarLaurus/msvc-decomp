// 0x1064a7a2 OPEN flags=/O2 size=208
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int unk4; int f8; int fc; int unk10; int f14; int f18; int f1c; int f20; int f24; int fn_1064a58d(int, int); S1 *fn_1064a7a2(S2 *, int); };
struct S2 { int f0; int f4; int f8; int unkc; S3 *f10; int fn_10601026(void); };
struct S3 { int unk0; int unk4; int unk8; unsigned char fc_0 : 1; unsigned char fc_1 : 1; unsigned char fc_2 : 1; unsigned char fc_3 : 5; char unkd; short unke; unsigned int f10; };
extern int g_1065b4f0;
extern int g_1065b500;
int fn_106425d7(int, int, int);

S1 *S1::fn_1064a7a2(S2 *p1, int p2)
{
    S3 *v2;

    this->fn_1064a58d(0, p2);
    this->f0 = (int)&g_1065b500;
    if (!(v2 = p1->f10)->fc_1) {
        if (v2->fc_2) {
            this->f8 = 4;
        } else {
            this->f8 = 2;
        }
        goto L1064a7d2;
    }
    this->f8 = 1;
L1064a7d2:
    this->f18 = p1->f8;
    if (this->f18 == 0) {
        fn_106425d7(1, (int)&g_1065b4f0, 0x654);
    }
    this->f1c = p1->f0 - p1->f8;
    if (this->f1c == 0) {
        p1->f0 += 4;
        if ((unsigned int)p1->f0 > p1->f4) {
            p1->fn_10601026();
        }
        this->f1c = p1->f0 - p1->f8;
        if (this->f1c != 0) {
            goto L1064a833;
        }
        fn_106425d7(1, (int)&g_1065b4f0, 0x666);
    }
L1064a833:
    this->f20 = 0;
    this->f14 = 0;
    this->f24 = v2->f10;
    this->fc = 1;
    return this;
}
