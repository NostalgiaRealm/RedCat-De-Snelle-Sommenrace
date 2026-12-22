
/* ==== FUN_004170ae @ 004170ae ==== 
 * signature: char __cdecl FUN_004170ae(int param_1)
 * body: 004170ae-0041716a
 */

char __cdecl FUN_004170ae(int param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(DAT_004caca0 + 0x60 +
                  *(int *)(DAT_00509728 + 0x10 +
                          *(int *)((int)&DAT_004a9264 + param_1 * 0x72) * 0xc4) * 0x6c);
  cVar2 = iVar1 < DAT_005005f8;
  if ((param_1 != 0) &&
     (iVar1 < *(int *)(DAT_004caca0 + 0x60 +
                      *(int *)(DAT_00509728 + 0x10 + DAT_004a9264 * 0xc4) * 0x6c))) {
    cVar2 = cVar2 + '\x01';
  }
  if ((param_1 != 1) &&
     (iVar1 < *(int *)(DAT_004caca0 + 0x60 +
                      *(int *)(DAT_00509728 + 0x10 + DAT_004a92d6 * 0xc4) * 0x6c))) {
    cVar2 = cVar2 + '\x01';
  }
  if ((param_1 != 2) &&
     (iVar1 < *(int *)(DAT_004caca0 + 0x60 +
                      *(int *)(DAT_00509728 + 0x10 + DAT_004a9348 * 0xc4) * 0x6c))) {
    cVar2 = cVar2 + '\x01';
  }
  return cVar2;
}


