
/* ==== FUN_00462ad0 @ 00462ad0 ==== 
 * signature: undefined4 __fastcall FUN_00462ad0(int param_1)
 * body: 00462ad0-00462b09
 */

undefined4 __fastcall FUN_00462ad0(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  
  FUN_00463350(param_1);
  bVar1 = FUN_00462a2a(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x17c);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xb0);
  }
  return uVar2;
}


