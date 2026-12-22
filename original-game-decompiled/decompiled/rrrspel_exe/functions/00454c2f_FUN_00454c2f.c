
/* ==== FUN_00454c2f @ 00454c2f ==== 
 * signature: undefined4 * __cdecl FUN_00454c2f(undefined4 * param_1, void * param_2)
 * body: 00454c2f-00454cae
 */

undefined4 * __cdecl FUN_00454c2f(undefined4 *param_1,void *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4c;
  int local_48;
  undefined4 local_44 [16];
  
  FUN_0044db10(local_44);
  for (local_48 = 0; local_48 < 4; local_48 = local_48 + 1) {
    for (local_4c = 0; local_4c < 4; local_4c = local_4c + 1) {
      puVar1 = (undefined4 *)FUN_00455190(param_2,local_4c,local_48);
      puVar2 = (undefined4 *)FUN_00455190(local_44,local_48,local_4c);
      *puVar2 = *puVar1;
    }
  }
  puVar1 = local_44;
  puVar2 = param_1;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}


