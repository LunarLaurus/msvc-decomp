// 0x00402931 MATCH flags=/O1 /MD size=115
struct Option { int unk0[4]; char *value; };
struct Flags { unsigned int on : 1; };
struct Pass { char *a; char *b; int unk8; char letter; Flags flags; int unk14[4]; };

extern "C" Pass g_0040b110[5];

extern "C" void fn_00402931(Option *o)
{
    int found = 0;
    char from = o->value[0];
    char to = o->value[1];
    int on;
    int i;

    for (i = 0; !found && i < 5; i++)
        if (g_0040b110[i].letter == from) {
            on = g_0040b110[i].flags.on;
            found = 1;
        }
    if (on)
        for (i = 0; i < 5; i++)
            if (g_0040b110[i].letter == to) {
                g_0040b110[i].flags.on = on;
                break;
            }
}
