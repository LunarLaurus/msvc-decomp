// 0x1043a74f OPEN flags=/O2 size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { short unk0; short f2; };
struct S2 { int fn_1043a797(S1 *, int, int); };
extern unsigned int g_104e4550;
int fn_1040cbae(short);
int fn_10488dd4(int);

int fn_1043a74f(S1 *p1)
{
    short v1;

    v1 = p1->f2;
    p1->f2 = (v1 >> 2) + v1 + 1;
    if ((short)((v1 >> 2) + v1 + 1) <= v1) {
        goto L10477881;
    }
    for (; ; fn_10488dd4(0xcc)) {
        return ((S2 *)&g_104e4550)->fn_1043a797(p1, fn_1040cbae(v1), fn_1040cbae(p1->f2));
L10477881:
        ;
    }
}
