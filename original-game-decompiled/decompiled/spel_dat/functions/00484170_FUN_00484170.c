
/* ==== FUN_00484170 @ 00484170 ==== 
 * signature: undefined4 __cdecl FUN_00484170(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00484170-004841f0
 */

undefined4 __cdecl FUN_00484170(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 local_6c [26];
  undefined4 local_4;
  
  puVar1 = local_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  local_6c[2] = param_2;
  local_4 = param_3;
  local_6c[0] = 0x6c;
  local_6c[1] = 7;
  local_6c[3] = param_1;
  iVar2 = (**(code **)(*DAT_00530d4c + 0x18))(DAT_00530d4c,local_6c,&param_3,0);
  if (iVar2 != 0) {
    FUN_00483980(iVar2);
    FUN_00483730((byte *)s__s__d____could_not_create_surfac_004c5858);
  }
  return unaff_retaddr;
}


