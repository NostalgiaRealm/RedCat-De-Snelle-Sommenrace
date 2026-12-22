
/* ==== FUN_00462a96 @ 00462a96 ==== 
 * signature: undefined4 __fastcall FUN_00462a96(int param_1)
 * body: 00462a96-00462acf
 */

undefined4 __fastcall FUN_00462a96(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  
  FUN_00463350(param_1);
  bVar1 = FUN_00462a2a(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x180);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xb4);
  }
  return uVar2;
}


