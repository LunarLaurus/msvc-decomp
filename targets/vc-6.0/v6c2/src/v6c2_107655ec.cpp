// 0x107655ec MATCH flags=/O2 /Gr /Ow size=26
struct S1;
struct S2;
struct S1 { int f0; S2 *f4; };
struct S2 { int unk0; char f4; };
S1 *fn_10702d0d(int);

S2 *fn_107655ec(int a)
{
    S1 *v0;
    S2 *v1;
    S2 *v2;

    v0 = fn_10702d0d(a);
    if (!v0) {
        goto L10765603;
    }
    if (v0->f0) {
        goto L10765603;
    }
    v1 = v0->f4;
    if (v1->f4 != 0xc) {
        v2 = v1;
        goto L10765605;
    }
L10765603:
    v2 = 0;
L10765605:
    return v2;
}
