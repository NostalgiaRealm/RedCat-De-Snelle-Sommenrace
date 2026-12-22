
/* ==== FUN_00467ca0 @ 00467ca0 ==== 
 * signature: undefined __cdecl FUN_00467ca0(undefined4 param_1, undefined4 * param_2)
 * body: 00467ca0-00467cf6
 */

void __cdecl FUN_00467ca0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (((int)param_2 < 0) || (DAT_0050b42c < (int)param_2)) {
    FUN_00483730((byte *)s__rceng_get_chunk_position__illeg_004c0f1c);
  }
  puVar1 = (undefined4 *)(DAT_0050b428 + 0x24 + *(int *)(DAT_0050ab1c + (int)param_2 * 4) * 0x984);
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  *param_2 = *puVar1;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  return;
}


