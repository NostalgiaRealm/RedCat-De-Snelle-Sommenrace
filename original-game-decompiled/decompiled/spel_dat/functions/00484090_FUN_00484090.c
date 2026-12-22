
/* ==== FUN_00484090 @ 00484090 ==== 
 * signature: undefined __cdecl FUN_00484090(int * param_1, undefined4 param_2)
 * body: 00484090-004840cf
 */

void __cdecl FUN_00484090(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_004840d0(param_1);
  iVar1 = (**(code **)(*param_1 + 0x80))(param_1,param_2);
  if (iVar1 != 0) {
    FUN_00483980(iVar1);
    FUN_00483730((byte *)s__s__d____could_not_unlock_surfac_004c582c);
  }
  return;
}


