// 0x104371e9 MATCH flags=/O2 size=79
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[9]; S2 *f24; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };
int fn_10437238(int, int, int);
void fn_1043a2b1(void);
void fn_10452417(void);

void fn_104371e9(S1 *p1)
{
    int v0;

    for (v0 = 8; 1; v0 += 4) {
        *(int *)((char *)(v0 + 4 + (int)p1->f24) - 4) = fn_10437238(*(int *)((int)p1->f24 + v0), 0, (int)fn_1043a2b1);
        if ((v0 + 4) >= 0x10) {
            break;
        }
    }
    p1->f24->f10 = fn_10437238(p1->f24->f10, 0, (int)fn_10452417);
}
