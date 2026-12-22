
/* ==== c_redcat::~c_redcat @ 10008d30 ==== 
 * signature: void __thiscall ~c_redcat(c_redcat * this)
 * body: 10008d30-10008e77
 * note: public: __thiscall c_redcat::~c_redcat(void)
 */

/* public: __thiscall c_redcat::~c_redcat(void) */

void __thiscall c_redcat::~c_redcat(c_redcat *this)

{
  c_database *this_00;
  c_antwoord *pcVar1;
  
                    /* 0x8d30  108  ??1c_redcat@@QAE@XZ */
  this_00 = *(c_database **)this;
  if (this_00 != (c_database *)0x0) {
    c_database::~c_database(this_00);
    FUN_1001569e(this_00);
  }
  pcVar1 = *(c_antwoord **)(this + 4);
  if (pcVar1 != (c_antwoord *)0x0) {
    c_antwoord::~c_antwoord(pcVar1);
    FUN_1001569e(pcVar1);
  }
  pcVar1 = *(c_antwoord **)(this + 8);
  if (pcVar1 != (c_antwoord *)0x0) {
    c_antwoord::~c_antwoord(pcVar1);
    FUN_1001569e(pcVar1);
  }
  pcVar1 = *(c_antwoord **)(this + 0xc);
  if (pcVar1 != (c_antwoord *)0x0) {
    c_antwoord::~c_antwoord(pcVar1);
    FUN_1001569e(pcVar1);
  }
  pcVar1 = *(c_antwoord **)(this + 0x10);
  if (pcVar1 != (c_antwoord *)0x0) {
    c_antwoord::~c_antwoord(pcVar1);
    FUN_1001569e(pcVar1);
  }
  pcVar1 = *(c_antwoord **)(this + 0x14);
  if (pcVar1 != (c_antwoord *)0x0) {
    c_antwoord::~c_antwoord(pcVar1);
    FUN_1001569e(pcVar1);
  }
  pcVar1 = *(c_antwoord **)(this + 0x18);
  if (pcVar1 != (c_antwoord *)0x0) {
    c_antwoord::~c_antwoord(pcVar1);
    FUN_1001569e(pcVar1);
  }
  pcVar1 = *(c_antwoord **)(this + 0x1c);
  if (pcVar1 != (c_antwoord *)0x0) {
    c_antwoord::~c_antwoord(pcVar1);
    FUN_1001569e(pcVar1);
  }
  pcVar1 = *(c_antwoord **)(this + 0x20);
  if (pcVar1 != (c_antwoord *)0x0) {
    c_antwoord::~c_antwoord(pcVar1);
    FUN_1001569e(pcVar1);
  }
  pcVar1 = *(c_antwoord **)(this + 0x24);
  if (pcVar1 != (c_antwoord *)0x0) {
    c_antwoord::~c_antwoord(pcVar1);
    FUN_1001569e(pcVar1);
  }
  pcVar1 = *(c_antwoord **)(this + 0x28);
  if (pcVar1 != (c_antwoord *)0x0) {
    c_antwoord::~c_antwoord(pcVar1);
    FUN_1001569e(pcVar1);
  }
  pcVar1 = *(c_antwoord **)(this + 0x2c);
  if (pcVar1 != (c_antwoord *)0x0) {
    c_antwoord::~c_antwoord(pcVar1);
    FUN_1001569e(pcVar1);
  }
  pcVar1 = *(c_antwoord **)(this + 0x30);
  if (pcVar1 != (c_antwoord *)0x0) {
    c_antwoord::~c_antwoord(pcVar1);
    FUN_1001569e(pcVar1);
  }
  pcVar1 = *(c_antwoord **)(this + 0x34);
  if (pcVar1 != (c_antwoord *)0x0) {
    c_antwoord::~c_antwoord(pcVar1);
    FUN_1001569e(pcVar1);
  }
  return;
}


