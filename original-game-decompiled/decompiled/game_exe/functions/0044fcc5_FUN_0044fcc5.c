
/* ==== FUN_0044fcc5 @ 0044fcc5 ==== 
 * signature: undefined4 * __cdecl FUN_0044fcc5(undefined4 * param_1, undefined4 * param_2)
 * body: 0044fcc5-0044fd2c
 */

undefined4 * __cdecl FUN_0044fcc5(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_44 [16];
  
  puVar1 = &DAT_00505518;
  puVar3 = local_44;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = (undefined4 *)FUN_0044e5c0(local_44,0,0);
  *puVar1 = *param_2;
  puVar1 = (undefined4 *)FUN_0044e5c0(local_44,1,1);
  *puVar1 = param_2[1];
  puVar1 = (undefined4 *)FUN_0044e5c0(local_44,2,2);
  *puVar1 = param_2[2];
  puVar1 = local_44;
  puVar3 = param_1;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}


