
/* ==== FUN_0044fe9a @ 0044fe9a ==== 
 * signature: undefined4 * __cdecl FUN_0044fe9a(undefined4 * param_1, void * param_2, undefined4 * param_3)
 * body: 0044fe9a-0044ff04
 */

undefined4 * __cdecl FUN_0044fe9a(undefined4 *param_1,void *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_c4 [16];
  undefined4 local_84 [16];
  undefined4 local_44 [16];
  
  FUN_00420ce0(local_44);
  puVar1 = FUN_0044ff05(local_84,param_3);
  puVar3 = local_44;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = FUN_0045047f(local_c4,local_44);
  puVar3 = local_44;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0044fdee(param_1,param_2,local_44);
  return param_1;
}


