// 0x10774e51 OPEN flags=/O2 /Gr /Ow size=163
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the fixup at address 0x10774e79 to "??_C@_07CILF@?$CFs?5PTR?5?$AA@", which the symbol map does not hold cannot be resolved
// DISTANCE order=42 size=3 slots=0 regs_local=0 regs_eval=0 bytes=0
// MdPrintPrefix in the debug symbols of a later release of this program.
struct TUPLE { int unk0; int f4; unsigned char f8; char unk9[8]; unsigned char f11; };
extern int g_107ae02c;
extern char *g_107a9190[];
int __cdecl fn_10796518(const char *, ...);
char *fn_1078dc8d(int);

void fn_10774e51(int unused, TUPLE *t, int size)
{
    unsigned char segment;
    unsigned short reg;

    switch (t->f4) {
    case 0x14b:
        if (t->f8 != 2)
            break;
    case 0x14a:
    case 0x14c:
    case 0x14d:
    case 0x14e:
    case 0x14f:
    case 0x152:
        g_107ae02c += fn_10796518("%s PTR ", fn_1078dc8d(size));
        segment = t->f11 & 7;
        if (segment) {
            reg = segment + 24;
            g_107ae02c += fn_10796518("%s:", g_107a9190[reg]);
        }
        break;
    }
}
