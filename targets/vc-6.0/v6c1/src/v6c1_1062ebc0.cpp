// 0x1062ebc0 MATCH flags=/O2 size=28
struct S1;
struct S1 { unsigned int f0; unsigned int f4; };
extern int g_1065d4a8;
extern int g_1065d4b0;

unsigned int fn_1062ebc0(S1 *p1)
{
    return (int)((p1->f4 > 0) || (p1->f0 > 4294967295U)) ? g_1065d4b0 : g_1065d4a8;
}
