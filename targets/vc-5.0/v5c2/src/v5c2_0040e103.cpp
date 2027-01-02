// 0x0040e103 MATCH flags=/O2 /Oy /G5 /Gy size=20
struct EC7_ZERO16 {
    unsigned int a;
    unsigned int in[3];
};

void __fastcall ZeroHeaderAndInner16(EC7_ZERO16 *p)
{
    int i;
    p->a = 0;
    for (i = 0; i < 3; i++)
        p->in[i] = 0;
}
