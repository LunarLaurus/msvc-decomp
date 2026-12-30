// 0x104a26c7 MATCH flags=/O2 size=151
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; int unk28; int unk2c; int f30; int unk34; int unk38; int unk3c; int unk40; int unk44; int f48; };
extern int g_104c6b90;
extern int g_104c6c70;
int fn_10491a0b(int, int, int, int);

int fn_104a26c7(S1 *p1, int p2)
{
    int v2;
    int v1;
    int v0 = ((int (__stdcall *)(S1 *, int, int))p1->f0->f48)(p1, (int)&p1, p2);

    if (v0 < 0) {
        fn_10491a0b(v0, 0x54, 0x166, g_104c6b90);
    }
    if ((v1 = ((int (__stdcall *)(S1 *, int))p1->f0->f1c)(p1, (int)&p2)) < 0) {
        fn_10491a0b(v1, 0x54, 0x166, g_104c6b90);
    }
    v2 = memcmp((void *)p2, (void *)(int)&g_104c6c70, 0x10);
    ((int (__stdcall *)(S1 *, int))p1->f0->f30)(p1, p2);
    ((int (__stdcall *)(S1 *))p1->f0->f8)(p1);
    return !v2;
}
