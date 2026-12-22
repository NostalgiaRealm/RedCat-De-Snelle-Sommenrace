
/* ==== FUN_00405e1d @ 00405e1d ==== 
 * signature: int __stdcall FUN_00405e1d(void)
 * body: 00405e1d-00405e4a
 */

int FUN_00405e1d(void)

{
  int iVar1;
  
  iVar1 = FUN_00405c6e(0x14);
  if (iVar1 == 0) {
    DirectSoundEnumerateA(FUN_00405cfe,0);
    iVar1 = 0;
  }
  return iVar1;
}


