
/* ==== FUN_0046f5b0 @ 0046f5b0 ==== 
 * signature: int __stdcall FUN_0046f5b0(void)
 * body: 0046f5b0-0046f5cb
 */

int FUN_0046f5b0(void)

{
  int iVar1;
  
  iVar1 = FUN_0046f410(0x14);
  if (iVar1 == 0) {
    DirectSoundEnumerateA(FUN_0046f490,0);
    iVar1 = 0;
  }
  return iVar1;
}


