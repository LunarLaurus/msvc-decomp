// 0x1060ed00 MATCH flags=/O2 size=45
struct S1;
struct S2;
struct S1 { int unk0; S1 *f4; };
struct S2 { char f0; };
extern char g_1065508c;
extern S1 *g_1065e4f8[];
extern int g_1065f468[];

void fn_1060ed00(S2 *a)
{
    char v0;
    S1 *v1;
    int v2;

    if (!g_1065508c) {
        v0 = a->f0;
        v1 = (S1 *)((char *)a + 8);
        v2 = g_1065f468[(unsigned char)v0];
        v1->f4 = g_1065e4f8[v2];
        g_1065e4f8[v2] = v1;
    }
}
