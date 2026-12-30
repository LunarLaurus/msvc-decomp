// 0x10787c79 MATCH flags=/O2 /Gr /Ow size=80
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
S1 *fn_10701500(int, int, int, int, int);
int fn_10701bcd(int, __int64);
int fn_107657fa(int, int, int, int, int, int, int, int, int, int);
void fn_10702120(void);

void fn_10787c79(int p1, int p2)
{
    int v0;

    fn_107657fa(0x190, 0x1004, 0, v0 = fn_10701500(0x15a, 0x1004, fn_10701bcd(0x1004, p1), (int)fn_10702120, p2)->f1c, 0, 0, 0, 0x17d, (int)fn_10702120, p2);
}
