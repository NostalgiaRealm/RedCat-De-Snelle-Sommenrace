
/* ==== FUN_0048de40 @ 0048de40 ==== 
 * signature: int __stdcall FUN_0048de40(void)
 * body: 0048de40-0048de5b
 */

int FUN_0048de40(void)

{
  int iVar1;
  
  iVar1 = FUN_0048dca0(0x14);
  if (iVar1 == 0) {
    DirectSoundEnumerateA(FUN_0048dd20,0);
    iVar1 = 0;
  }
  return iVar1;
}


