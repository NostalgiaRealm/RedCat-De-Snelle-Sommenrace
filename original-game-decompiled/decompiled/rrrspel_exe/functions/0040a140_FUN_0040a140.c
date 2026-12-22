
/* ==== FUN_0040a140 @ 0040a140 ==== 
 * signature: undefined __stdcall FUN_0040a140(void)
 * body: 0040a140-0040a1ad
 */

void FUN_0040a140(void)

{
  int *piVar1;
  float fVar2;
  undefined8 uVar3;
  
  if ((DAT_004dcf34 != 0) && (DAT_004dcf10 != 0)) {
    fVar2 = 0.0;
    piVar1 = &DAT_004a8168;
    do {
      if ((*piVar1 != -1) && (FUN_00409ce0(fVar2), -1 < *piVar1)) {
        if ((int)piVar1 < 0x4a82ac) {
          FUN_00409b90((int)fVar2);
        }
        else {
          FUN_00409c20((int)fVar2);
        }
      }
      piVar1 = piVar1 + 0x1b;
      fVar2 = (float)((int)fVar2 + 1);
    } while ((int)piVar1 < 0x4a87bc);
    if (DAT_004dd34c == 0) {
      uVar3 = FUN_00409e00();
      DAT_004dd358 = (undefined4)uVar3;
    }
    FUN_00409f00();
  }
  return;
}


