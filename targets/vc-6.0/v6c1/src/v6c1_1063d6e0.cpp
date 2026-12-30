// 0x1063d6e0 MATCH flags=/O2 size=74
struct S1;
struct S1 { short unk0; short f2; int unk4; int f8; };
extern char g_1065db4c;
int fn_1063cbf3(int, int);
int fn_1063cf73(int, int, short, int, S1 *);
int fn_1063d1f8(int, short);
void fn_1063cc23(void);

int fn_1063d6e0(int p1, S1 *p2)
{
    short v0;
    int v1;

    v0 = p2->f2;
    v1 = fn_1063d1f8(p1, v0);
    fn_1063cbf3(v1, 0x2a);
    if (g_1065db4c) {
        return fn_1063cf73(v1, (int)fn_1063cc23, v0, p2->f8, p2);
    }
    return v1;
}
