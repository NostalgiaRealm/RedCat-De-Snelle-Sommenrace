
/* ==== FUN_0040aea1 @ 0040aea1 ==== 
 * signature: undefined4 __stdcall FUN_0040aea1(void)
 * body: 0040aea1-0040af16
 */

undefined4 FUN_0040aea1(void)

{
  bool bVar1;
  int iVar2;
  undefined4 local_8;
  
  bVar1 = false;
  local_8 = 0;
  FUN_0040af17();
  while (!bVar1) {
    iVar2 = FUN_00411c4f(0x456138);
    if (local_8 != iVar2) {
      local_8 = FUN_00412048(0x456138,'\0');
    }
    iVar2 = FUN_004127ea();
    if ((iVar2 == 1) || (iVar2 == 10000)) {
      bVar1 = true;
    }
  }
  FUN_0040ae90();
  return 0;
}


