
/* ==== FUN_0042f25d @ 0042f25d ==== 
 * signature: int __stdcall FUN_0042f25d(void)
 * body: 0042f25d-0042f28a
 */

int FUN_0042f25d(void)

{
  int iVar1;
  
  iVar1 = FUN_0042f0ae(0x14);
  if (iVar1 == 0) {
    DirectSoundEnumerateA(FUN_0042f13e,0);
    iVar1 = 0;
  }
  return iVar1;
}


