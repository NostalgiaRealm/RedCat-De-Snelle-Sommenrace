
/* ==== FUN_0041ac80 @ 0041ac80 ==== 
 * signature: undefined4 __cdecl FUN_0041ac80(byte param_1, uint param_2, int param_3)
 * body: 0041ac80-0041acb9
 */

/* WARNING: Removing unreachable block (ram,0x0041acb6) */

undefined4 __cdecl FUN_0041ac80(byte param_1,uint param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (int)(((param_2 & 0xff) - (uint)param_1) * param_3) / 100;
  return CONCAT31((int3)((uint)iVar1 >> 8),(char)iVar1 + param_1);
}


