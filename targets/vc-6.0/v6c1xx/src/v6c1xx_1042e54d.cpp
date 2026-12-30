// 0x1042e54d OPEN flags=/O2 size=128
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; short unk2; short unk4; short f6; S3 *f8; int unkc; int unk10; S2 *f14; int unk18; int unk1c; int unk20; S2 *f24; };
struct S2 { int unk0; short unk4; unsigned char f6_0 : 1; unsigned char f6_1 : 7; char unk7; short f8; short unka; int unkc[12]; short unk3c; unsigned char f3e_0 : 1; unsigned char f3e_1 : 7; };
struct S3 { int unk0; int f4; };
extern int g_104bcb04;
extern unsigned int g_104cab8c;
extern int g_104d15c0;
int fn_1042e5cd(int, int);
int fn_1043e6c2(int, S1 *);
int fn_10484e6a(int);

void fn_1042e54d(int p1, S1 *p2)
{
    if (!p2) {
        return;
    }
    if (p2->f0_0 == 0x16) {
        fn_1042e5cd(p1, fn_10484e6a(p2->f14->f8));
        return;
    }
    if (p2->f6 != 0) {
        fn_1042e54d(p1, (S1 *)((int *)g_104d15c0)[p2->f6 + 1]);
        fn_1042e5cd(p1, (int)&g_104bcb04);
    }
    if (p2->f0_0 == 4) {
        if (p2->f24->f3e_0) {
            fn_1043e6c2(p1, p2);
            return;
        }
        fn_1042e5cd(p1, p2->f8->f4);
        return;
    }
    if ((p2->f0_0 != 7) && !((p2->f0_0 == 8) || (p2->f0_0 == 6))) {
        if (p2->f14->f6_0) {
            fn_1042e5cd(p1, (int)&g_104cab8c);
        } else {
            fn_1042e5cd(p1, p2->f8->f4);
        }
        return;
    }
    fn_1042e5cd(p1, p2->f8->f4);
}
