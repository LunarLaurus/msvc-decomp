// 0x1044ab91 OPEN flags=/O2 size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { char f0; };
int fn_1044abd6(S1 *);
int fn_1044ac09(S1 *);
int fn_104b084a(S1 *);
int fn_104b0884(S1 *);
int fn_104b08a8(S1 *);
int fn_104b08ce(S1 *);
int fn_104b08fe(S1 *);

int fn_1044ab91(S1 *p1)
{
    unsigned char v2;
    int v3 = v2 = (p1->f0 & 0x8f) == 0x8a;

    switch (fn_1044abd6(p1)) {
    case 1:
    case 2:
        return v3 != 0 ? fn_104b084a(p1) : fn_1044ac09(p1);
    case 4:
        return v3 ? fn_104b08a8(p1) : fn_104b08fe(p1);
    case 3:
        return !v3 ? fn_104b08ce(p1) : fn_104b0884(p1);
    default:
        return 0;
    }
    return 0;
}
