
/* ==== FUN_004425b0 @ 004425b0 ==== 
 * signature: undefined __cdecl FUN_004425b0(undefined4 * param_1, int param_2)
 * body: 004425b0-00442602
 */

void __cdecl FUN_004425b0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_2 < 0) || (DAT_004e03cc < param_2)) {
    FUN_004611f0(s__rceng_get_chunk_position__illeg_0049407c);
  }
  puVar1 = (undefined4 *)(DAT_004e03c8 + 0x24 + *(int *)(DAT_004dfb14 + param_2 * 4) * 0x184);
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  return;
}


