
/* ==== FUN_0042ef60 @ 0042ef60 ==== 
 * signature: undefined __cdecl FUN_0042ef60(int param_1, byte * param_2)
 * body: 0042ef60-0042ef8a
 */

void __cdecl FUN_0042ef60(int param_1,byte *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (byte *)0x0) {
    uVar1 = FUN_004509a0(&DAT_004dd3d0,param_2);
    *(undefined4 *)(param_1 * 0xb0 + 0x14 + DAT_004e6030) = uVar1;
  }
  return;
}


