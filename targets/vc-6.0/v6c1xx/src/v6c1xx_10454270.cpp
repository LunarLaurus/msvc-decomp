// 0x10454270 OPEN flags=/O2 size=44
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; void fn_10454270(int, int); char fn_1045429c(void); };
struct S2 { char fn_1045436f(int, int, int); };
int fn_10488dd4(int);

void S1::fn_10454270(int p1, int p2)
{
    S2 *v0;

    if (this->fn_1045429c() && !(v0 = this->f14)->fn_1045436f(p1, (int)&p2, 4)) {
        goto L1049a070;
    }
    for (;;) {
        return;
L1049a070:
        fn_10488dd4(0x3c);
    }
}
