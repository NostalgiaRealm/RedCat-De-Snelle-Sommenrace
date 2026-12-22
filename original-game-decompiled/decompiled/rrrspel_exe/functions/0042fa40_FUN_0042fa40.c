
/* ==== FUN_0042fa40 @ 0042fa40 ==== 
 * signature: undefined __cdecl FUN_0042fa40(int param_1, int param_2)
 * body: 0042fa40-0042fa78
 */

void __cdecl FUN_0042fa40(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != -1) {
    uVar1 = FUN_004509f0(&DAT_004dd3d0,param_2);
    *(undefined4 *)(DAT_004e6030 + 0x14 + param_1 * 0xb0) = uVar1;
    *(undefined4 *)(DAT_004e6030 + 0x40 + param_1 * 0xb0) = 1;
  }
  return;
}


