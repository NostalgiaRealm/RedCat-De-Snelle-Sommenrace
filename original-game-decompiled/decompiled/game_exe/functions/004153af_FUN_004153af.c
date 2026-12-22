
/* ==== FUN_004153af @ 004153af ==== 
 * signature: char __cdecl FUN_004153af(int param_1)
 * body: 004153af-0041546b
 */

char __cdecl FUN_004153af(int param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(DAT_004a1080 + 0x60 +
                  *(int *)((&DAT_00484b6c)[param_1 * 0x16] * 0xb0 + 0xc + DAT_004de6c8) * 0x6c);
  cVar2 = iVar1 < DAT_004d5c30;
  if ((param_1 != 0) &&
     (iVar1 < *(int *)(DAT_004a1080 + 0x60 +
                      *(int *)(DAT_00484b6c * 0xb0 + 0xc + DAT_004de6c8) * 0x6c))) {
    cVar2 = cVar2 + '\x01';
  }
  if ((param_1 != 1) &&
     (iVar1 < *(int *)(DAT_004a1080 + 0x60 +
                      *(int *)(DAT_00484bc4 * 0xb0 + 0xc + DAT_004de6c8) * 0x6c))) {
    cVar2 = cVar2 + '\x01';
  }
  if ((param_1 != 2) &&
     (iVar1 < *(int *)(DAT_004a1080 + 0x60 +
                      *(int *)(DAT_00484c1c * 0xb0 + 0xc + DAT_004de6c8) * 0x6c))) {
    cVar2 = cVar2 + '\x01';
  }
  return cVar2;
}


