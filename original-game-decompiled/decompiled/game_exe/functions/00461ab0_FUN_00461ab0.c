
/* ==== FUN_00461ab0 @ 00461ab0 ==== 
 * signature: undefined4 __cdecl FUN_00461ab0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00461ab0-00461b33
 */

undefined4 __cdecl FUN_00461ab0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_6c [26];
  undefined4 local_4;
  
  puVar1 = local_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  local_6c[2] = param_2;
  local_4 = param_3;
  local_6c[3] = param_1;
  local_6c[0] = 0x6c;
  local_6c[1] = 7;
  iVar2 = (**(code **)(*DAT_00505cc8 + 0x18))(DAT_00505cc8,local_6c,&param_3,0);
  if (iVar2 != 0) {
    FUN_00461460(iVar2);
    FUN_004611f0(s__s__d____could_not_create_surfac_0049a418);
  }
  return local_4;
}


