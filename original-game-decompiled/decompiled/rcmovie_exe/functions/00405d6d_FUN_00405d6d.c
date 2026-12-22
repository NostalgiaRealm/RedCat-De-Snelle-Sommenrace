
/* ==== FUN_00405d6d @ 00405d6d ==== 
 * signature: int __stdcall FUN_00405d6d(void)
 * body: 00405d6d-00405d9a
 */

int FUN_00405d6d(void)

{
  int iVar1;
  
  iVar1 = FUN_00405bbe(0x14);
  if (iVar1 == 0) {
    DirectSoundEnumerateA(FUN_00405c4e,0);
    iVar1 = 0;
  }
  return iVar1;
}


