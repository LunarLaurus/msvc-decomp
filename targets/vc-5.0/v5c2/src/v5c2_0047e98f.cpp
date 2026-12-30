// 0x0047e98f MATCH flags=/O2 /Gr /Ow size=111
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_00495108;
int fn_00401537(int, int, int, int, int, int);
int fn_0040228c(int, int, S1 *, int);
S1 *fn_0040263f(int);
int fn_0040d640(int, int);
int fn_0040d95f(int, int);
void fn_00401462(void);

int fn_0047e98f(int p1)
{
    S1 *v1;

    (v1 = fn_0040263f(0x4008))->f14 = p1;
    fn_0040d640(p1, fn_0040228c(0x11f, 0x4008, v1, (int)&g_00495108));
    return fn_00401537(0x63, 0x4008, fn_0040d95f(0x1f, 0x4008), fn_0040228c(0x11f, 0x4008, v1, (int)&g_00495108), (int)fn_00401462, p1);
}
