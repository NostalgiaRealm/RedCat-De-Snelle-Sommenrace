
/* ==== FUN_0040a070 @ 0040a070 ==== 
 * signature: undefined __stdcall FUN_0040a070(void)
 * body: 0040a070-0040a0dd
 */

void FUN_0040a070(void)

{
  int *piVar1;
  float fVar2;
  undefined8 uVar3;
  
  if ((DAT_004d57fc != 0) && (DAT_004d57d8 != 0)) {
    fVar2 = 0.0;
    piVar1 = &DAT_004a0a28;
    do {
      if ((*piVar1 != -1) && (FUN_00409c10(fVar2), -1 < *piVar1)) {
        if ((int)piVar1 < 0x4a0b6c) {
          FUN_00409ac0((int)fVar2);
        }
        else {
          FUN_00409b50((int)fVar2);
        }
      }
      piVar1 = piVar1 + 0x1b;
      fVar2 = (float)((int)fVar2 + 1);
    } while ((int)piVar1 < 0x4a107c);
    if (DAT_004d5c14 == 0) {
      uVar3 = FUN_00409d30();
      DAT_004d5c20 = (undefined4)uVar3;
    }
    FUN_00409e30();
  }
  return;
}


