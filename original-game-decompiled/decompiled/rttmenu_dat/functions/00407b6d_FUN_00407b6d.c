
/* ==== FUN_00407b6d @ 00407b6d ==== 
 * signature: undefined __stdcall FUN_00407b6d(void)
 * body: 00407b6d-00407c36
 */

void FUN_00407b6d(void)

{
  uint uVar1;
  uint *_Str;
  size_t sVar2;
  uint local_10c;
  uint local_108 [65];
  
  for (local_10c = 0; (int)local_10c < DAT_0046db00; local_10c = local_10c + 1) {
    uVar1 = FUN_004071bc(local_10c);
    if ((uVar1 & 0xff) != 0) {
      _Str = FUN_004076e2(local_10c,local_108,0x104);
      sVar2 = _strlen((char *)_Str);
      if (sVar2 != 0) {
        uVar1 = FUN_0040720c(local_10c);
        if ((uVar1 & 0xff) == 0) {
          FUN_00406cff(local_10c);
          FUN_00406d62();
          FUN_00406d56();
          FUN_0040727c(local_10c);
        }
      }
    }
  }
  return;
}


