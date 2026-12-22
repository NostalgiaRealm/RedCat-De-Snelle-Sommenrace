
/* ==== FUN_00406cff @ 00406cff ==== 
 * signature: bool __cdecl FUN_00406cff(int param_1)
 * body: 00406cff-00406d55
 */

bool __cdecl FUN_00406cff(int param_1)

{
  size_t sVar1;
  uint local_108 [65];
  
  FUN_004076e2(param_1,local_108,0x104);
  sVar1 = _strlen((char *)local_108);
  if (sVar1 != 0) {
    FUN_0043ec10((char *)local_108);
    DAT_00454a30 = 0xffffffff;
  }
  return sVar1 != 0;
}


