
/* ==== FUN_00430d20 @ 00430d20 ==== 
 * signature: undefined __fastcall FUN_00430d20(int param_1)
 * body: 00430d20-00430d70
 */

void __fastcall FUN_00430d20(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = FUN_0040ca00(param_1 + 0x9a);
  switch(uVar2) {
  default:
    uVar3 = FUN_00430a50(param_1);
    cVar1 = (char)uVar3;
    break;
  case 2:
    cVar1 = FUN_004308d0();
    break;
  case 4:
    uVar2 = FUN_004309b0(param_1);
    cVar1 = (char)uVar2;
    break;
  case 5:
    uVar3 = FUN_004308e0(param_1);
    cVar1 = (char)uVar3;
    break;
  case 6:
    uVar2 = FUN_00430b00(param_1);
    cVar1 = (char)uVar2;
  }
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0xe1) = 0;
  }
  return;
}


