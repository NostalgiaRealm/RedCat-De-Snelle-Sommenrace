
/* ==== FUN_00454334 @ 00454334 ==== 
 * signature: undefined4 * __cdecl FUN_00454334(undefined4 * param_1, void * param_2)
 * body: 00454334-004543b4
 */

undefined4 * __cdecl FUN_00454334(undefined4 *param_1,void *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_44 [16];
  
  puVar1 = &DAT_0050ce80;
  puVar2 = local_44;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  puVar1 = (undefined4 *)FUN_0045d750(param_2,0);
  puVar2 = (undefined4 *)FUN_00455190(local_44,3,0);
  *puVar2 = *puVar1;
  puVar1 = (undefined4 *)FUN_0045d750(param_2,1);
  puVar2 = (undefined4 *)FUN_00455190(local_44,3,1);
  *puVar2 = *puVar1;
  puVar1 = (undefined4 *)FUN_0045d750(param_2,2);
  puVar2 = (undefined4 *)FUN_00455190(local_44,3,2);
  *puVar2 = *puVar1;
  puVar1 = local_44;
  puVar2 = param_1;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}


