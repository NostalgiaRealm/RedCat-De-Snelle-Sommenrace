
/* ==== FUN_004157ef @ 004157ef ==== 
 * signature: char __cdecl FUN_004157ef(int param_1)
 * body: 004157ef-004158ab
 */

char __cdecl FUN_004157ef(int param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(DAT_004a87c0 + 0x60 +
                  *(int *)((&DAT_0048bc3c)[param_1 * 0x16] * 0xb0 + 0xc + DAT_004e6030) * 0x6c);
  cVar2 = iVar1 < DAT_004dd368;
  if ((param_1 != 0) &&
     (iVar1 < *(int *)(DAT_004a87c0 + 0x60 +
                      *(int *)(DAT_0048bc3c * 0xb0 + 0xc + DAT_004e6030) * 0x6c))) {
    cVar2 = cVar2 + '\x01';
  }
  if ((param_1 != 1) &&
     (iVar1 < *(int *)(DAT_004a87c0 + 0x60 +
                      *(int *)(DAT_0048bc94 * 0xb0 + 0xc + DAT_004e6030) * 0x6c))) {
    cVar2 = cVar2 + '\x01';
  }
  if ((param_1 != 2) &&
     (iVar1 < *(int *)(DAT_004a87c0 + 0x60 +
                      *(int *)(DAT_0048bcec * 0xb0 + 0xc + DAT_004e6030) * 0x6c))) {
    cVar2 = cVar2 + '\x01';
  }
  return cVar2;
}


