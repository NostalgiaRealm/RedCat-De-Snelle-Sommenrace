
/* ==== FUN_004459d6 @ 004459d6 ==== 
 * signature: undefined4 __cdecl FUN_004459d6(uint param_1)
 * body: 004459d6-00445a2c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004459d6(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = DAT_0048338c;
  if ((param_1 < DAT_004837a0) &&
     ((*(byte *)((&DAT_004836a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_00446b6f(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    if (DVar2 == 0) {
      return 0;
    }
  }
  DAT_0048338c = DVar2;
  _DAT_00483388 = 9;
  return 0xffffffff;
}


