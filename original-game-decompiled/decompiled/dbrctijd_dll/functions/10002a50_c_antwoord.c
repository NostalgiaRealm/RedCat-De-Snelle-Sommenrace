
/* ==== c_antwoord::c_antwoord @ 10002a50 ==== 
 * signature: undefined __thiscall c_antwoord(c_antwoord * this, c_antwoord * param_1)
 * body: 10002a50-10002a99
 * note: public: __thiscall c_antwoord::c_antwoord(class c_antwoord const &)
 */

/* public: __thiscall c_antwoord::c_antwoord(class c_antwoord const &) */

void __thiscall c_antwoord::c_antwoord(c_antwoord *this,c_antwoord *param_1)

{
  int iVar1;
  c_antwoord *pcVar2;
  c_antwoord *pcVar3;
  
  iVar1 = 6;
  pcVar2 = param_1;
  pcVar3 = this;
  while( true ) {
    pcVar3 = pcVar3 + 4;
    pcVar2 = pcVar2 + 4;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    *(undefined4 *)pcVar3 = *(undefined4 *)pcVar2;
  }
  *(undefined ***)this = &CSyncLock::_vftable_;
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  return;
}


