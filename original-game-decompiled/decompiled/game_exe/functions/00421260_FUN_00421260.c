
/* ==== FUN_00421260 @ 00421260 ==== 
 * signature: undefined __stdcall FUN_00421260(void)
 * body: 00421260-0042131e
 */

void FUN_00421260(void)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_004d586c != 0) {
    if (DAT_004a6700 == 0) {
      FUN_004611f0(s__s___d__Object_lights_not_initte_00488fa4);
    }
    if (DAT_004d580c != 0) {
      (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x1b,1);
      (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x13,5);
      (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x14,6);
      iVar2 = 0;
      piVar1 = &DAT_004a65c4;
      do {
        if ((piVar1[-1] != 0) && (*piVar1 == 1)) {
          FUN_004211c0(iVar2);
          FUN_0044e025(DAT_005054c0 + piVar1[2] * 0xa9);
        }
        piVar1 = piVar1 + 4;
        iVar2 = iVar2 + 1;
      } while ((int)piVar1 < 0x4a6704);
      (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x1b,0);
    }
  }
  return;
}


