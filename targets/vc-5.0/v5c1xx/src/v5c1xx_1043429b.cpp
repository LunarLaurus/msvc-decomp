// 0x1043429b OPEN flags=/O2 size=48
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; int fn_1046eec2(void); };
struct S2 { char f0; char unk1; short f2; };
int fn_1040137b(S1 *);
int fn_10401437(short);

int fn_1043429b(S1 *a, int b)
{
    S2 *v0;
    int v1;

    v0 = a->f4;
    if (v0) {
        if ((v0->f0 & 0x77) != 2) {
            v1 = fn_1040137b(a);
            return v1;
        }
        return fn_10401437(v0->f2);
    } else {
        if (b) {
            return a->fn_1046eec2();
        }
        v1 = fn_1040137b(a);
        return v1;
    }
}
