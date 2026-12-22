
/* ==== FUN_00454415 @ 00454415 ==== 
 * signature: undefined4 * __cdecl FUN_00454415(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00454415-00454474
 */

undefined4 * __cdecl
FUN_00454415(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_44 [16];
  
  puVar1 = &DAT_0050ce80;
  puVar3 = local_44;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = (undefined4 *)FUN_00455190(local_44,0,0);
  *puVar1 = param_2;
  puVar1 = (undefined4 *)FUN_00455190(local_44,1,1);
  *puVar1 = param_3;
  puVar1 = (undefined4 *)FUN_00455190(local_44,2,2);
  *puVar1 = param_4;
  puVar1 = local_44;
  puVar3 = param_1;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}


