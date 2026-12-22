
/* ==== FUN_00428a80 @ 00428a80 ==== 
 * signature: int __stdcall FUN_00428a80(void)
 * body: 00428a80-00428a9b
 */

int FUN_00428a80(void)

{
  int iVar1;
  
  iVar1 = FUN_004288e0(0x14);
  if (iVar1 == 0) {
    DirectSoundEnumerateA(FUN_00428960,0);
    iVar1 = 0;
  }
  return iVar1;
}


