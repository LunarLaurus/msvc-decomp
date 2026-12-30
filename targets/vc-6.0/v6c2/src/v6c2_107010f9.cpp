// 0x107010f9 MATCH flags=/O2 /Gr /Ow size=45
struct S1;
struct S1 { int unk0; char f4; };
extern int g_1079ba04[];
int fn_10701126(int);
S1 *fn_10701011(int, int);

S1 *fn_107010f9(char a, int b)
{
    int v0;
    S1 *v1;

    v0 = fn_10701126(a);
    g_1079ba04[b] += v0;
    v1 = fn_10701011(b, v0);
    v1->f4 = a;
    return v1;
}
