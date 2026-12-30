// 0x1042632c OPEN flags=/O2 size=102
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { short unk0; char f2; char unk3; int unk4; int f8; S2 *fn_1040fcd7(void); char fn_1042632c(S1 *a, int b); };
struct S2 { int fn_1043a970(S2 *, int); };
char fn_1043eef2(int, int, int);

char S1::fn_1042632c(S1 *a, int b)
{
    char v0;
    S2 *v1;
    S2 *v2;
    int v3;

    if (this == a) {
        goto L10426384;
    }
    if (((a->f2 ^ this->f2) & 7)) {
        goto L104832bd;
    }
    v0 = fn_1043eef2(this->f8, a->f8, b);
    if (!v0) {
        goto L1042638c;
    }
    v1 = this->fn_1040fcd7();
    v2 = a->fn_1040fcd7();
    v3 = v1->fn_1043a970(v2, b & (-3));
    return v3;
L10426384:
    return 1;
L1042638c:
    return v0;
L104832bd:
    return 0;
}
