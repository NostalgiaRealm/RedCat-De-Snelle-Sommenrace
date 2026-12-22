
/* ==== FUN_0046ac20 @ 0046ac20 ==== 
 * signature: int __stdcall FUN_0046ac20(void)
 * body: 0046ac20-0046ac3b
 */

int FUN_0046ac20(void)

{
  int iVar1;
  
  iVar1 = FUN_0046aa80(0x14);
  if (iVar1 == 0) {
    DirectSoundEnumerateA(FUN_0046ab00,0);
    iVar1 = 0;
  }
  return iVar1;
}


