
/* ==== FUN_004552dd @ 004552dd ==== 
 * signature: undefined4 * __cdecl FUN_004552dd(undefined4 * param_1)
 * body: 004552dd-00455362
 */

undefined4 * __cdecl FUN_004552dd(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_4c;
  int local_48;
  undefined4 local_44 [16];
  
  FUN_0044db10(local_44);
  for (local_48 = 0; local_48 < 4; local_48 = local_48 + 1) {
    for (local_4c = 0; local_4c < 4; local_4c = local_4c + 1) {
      puVar1 = (undefined4 *)FUN_00455190(local_44,local_48,local_4c);
      *puVar1 = 0;
    }
    puVar1 = (undefined4 *)FUN_00455190(local_44,local_48,local_48);
    *puVar1 = 0x3f800000;
  }
  puVar1 = local_44;
  puVar3 = param_1;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}


