// 0x1049b022 MATCH flags=/O2 size=62
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_1049af87(S2 *); };
struct S2 { int f0; int unk4[64]; };
extern "C" __declspec(dllimport) int _vsnprintf(S2 *, int, int, int);

int fn_1049b022(S1 *p1, int p2, int p3)
{
    S2 loc260;

    _vsnprintf(&loc260, 0x100, p2, (int)&p3);
    return p1->fn_1049af87(&loc260);
}
