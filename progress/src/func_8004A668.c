typedef struct Digit {
    u8 pad0[0x34];
    u32 value;
    u8 pad38[0x10];
    struct Digit *next;
    u8 pad4C[0x2B];
    u8 frame;
} Digit;

void func_8004A668(Digit *self) {
    Digit *node;
    u32 div;
    u16 i;

    node = self;
    div = 1;
    for (i = 0; i < 7; i++) {
        node = node->next;
        node->frame = (self->value / div) % 10;
        div *= 10;
    }
}
