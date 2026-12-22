
/* ==== FUN_0041805d @ 0041805d ==== 
 * signature: undefined __cdecl FUN_0041805d(int param_1, int param_2, undefined4 param_3, byte * param_4)
 * body: 0041805d-004180eb
 */

void __cdecl FUN_0041805d(int param_1,int param_2,undefined4 param_3,byte *param_4)

{
  HDC pHVar1;
  byte local_204 [512];
  
  FUN_00440066(local_204,0x200,param_4,(undefined4 *)&stack0x00000014);
  _strlen((char *)local_204);
  pHVar1 = FUN_0042ed50();
  FUN_0042ee70(param_1,param_2 - (int)pHVar1,param_3,local_204);
  return;
}


