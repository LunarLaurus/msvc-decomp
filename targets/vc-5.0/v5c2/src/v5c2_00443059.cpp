// 0x00443059 MATCH flags=/O2 /Gr /Ow size=54
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; unsigned short f4; };
extern unsigned char g_00497ccd;
extern unsigned short g_00497d9c;
extern int g_0049a108;
int fn_00442b0e(int, short, int, int, int, S1 *, int);

void fn_00443059(short p1, int p2)
{
    S1 loc4;

    if (g_00497ccd & 1) {
        fn_00442b0e((int)&g_0049a108, g_00497d9c, 0x65, p2, 0, &loc4, 0);
        loc4.f0->f4 = p1;
    }
}
