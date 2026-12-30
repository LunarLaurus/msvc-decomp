// 0x10731db3 MATCH flags=/O2 /Gr /Ow size=24
typedef struct S1 S1;
struct S1 { unsigned char f0; };
extern int g_107ac735;
extern int g_107adfd1;

void fn_10731db3(void)
{
    S1 *v1;

    for (v1 = (S1 *)&g_107ac735; 1; v1 += 0x54) {
        *(char *)((char *)(S1 *)(v1 + 0x54) - 84) = v1->f0 & -0x11;
        if ((int)(S1 *)(v1 + 0x54) >= (int)&g_107adfd1) {
            break;
        }
    }
}
