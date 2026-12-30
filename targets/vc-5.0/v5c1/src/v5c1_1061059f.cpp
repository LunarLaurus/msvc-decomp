// 0x1061059f OPEN flags=/O2 size=48
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; int fn_1062f76f(void); };
struct S2 { char f0; char unk1; short f2; };
int fn_106057b3(S1 *);
int fn_10605966(short);

int fn_1061059f(S1 *a, int b)
{
    S2 *v0;
    int v1;

    v0 = a->f4;
    if (v0) {
        if ((v0->f0 & 7) != 2) {
            v1 = fn_106057b3(a);
            return v1;
        }
        return fn_10605966(v0->f2);
    } else {
        if (b) {
            return a->fn_1062f76f();
        }
        v1 = fn_106057b3(a);
        return v1;
    }
}
