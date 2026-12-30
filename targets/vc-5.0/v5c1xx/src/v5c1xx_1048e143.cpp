// 0x1048e143 MATCH flags=/O2 size=20
struct S1;
struct S1 { char unk0; char f1; };
S1 *fn_10403fc2(int);

S1 *fn_1048e143(void)
{
    S1 *v0;

    v0 = fn_10403fc2(0);
    v0->f1 |= 8;
    return v0;
}
