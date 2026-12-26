#ifndef KBD__KEY_READER
#define KBD__KEY_READER

typedef enum {
	KEY_UP, KEY_LEFT, KEY_DOWN, KEY_RIGHT, KEY_F1, KEY_F2, KEY_F3, KEY_F4, KEY_F5, KEY_F6, KEY_F7, KEY_F8, KEY_F9, KEY_F10, KEY_F11, KEY_F12, KEY_BACKSPACE, KEY_DELETE, KEY_INSERT, KEY_PGUP, KEY_PGDN, KEY_CTRL, KEY_META, KEY_ALT, KEY_ESC
	} KBD_SPECIAL_RETURNS;

typedef struct {
	unsigned char is_char; // 0 or 1
	char c; // if is_char = 0
	KBD_SPECIAL_RETURNS seq;
	} KBD_READER_STRUCT; // it is needed to have two fields out of three, so I need struct instead of union, unfortunately

KBD_READER_STRUCT kbd_input_disassemble();  

#endif
