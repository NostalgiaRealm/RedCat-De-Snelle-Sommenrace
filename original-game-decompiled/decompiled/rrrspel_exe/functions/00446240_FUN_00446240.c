
/* ==== FUN_00446240 @ 00446240 ==== 
 * signature: undefined __cdecl FUN_00446240(undefined4 * param_1, int param_2)
 * body: 00446240-00446292
 */

void __cdecl FUN_00446240(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_2 < 0) || (DAT_004e7d34 < param_2)) {
    FUN_00465b80(s__rceng_get_chunk_position__illeg_0049b5cc);
  }
  puVar1 = (undefined4 *)(DAT_004e7d30 + 0x24 + *(int *)(DAT_004e747c + param_2 * 4) * 0x984);
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  return;
}


