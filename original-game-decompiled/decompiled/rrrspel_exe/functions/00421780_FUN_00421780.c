
/* ==== FUN_00421780 @ 00421780 ==== 
 * signature: undefined __stdcall FUN_00421780(void)
 * body: 00421780-0042183e
 */

void FUN_00421780(void)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_004dcfa4 != 0) {
    if (DAT_004ade38 == 0) {
      FUN_00465b80(s__s___d__Object_lights_not_initte_00490074);
    }
    if (DAT_004dcf44 != 0) {
      (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x1b,1);
      (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x13,5);
      (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x14,6);
      iVar2 = 0;
      piVar1 = &DAT_004adcfc;
      do {
        if ((piVar1[-1] != 0) && (*piVar1 == 1)) {
          FUN_004216e0(iVar2);
          FUN_00452765(DAT_0050ce28 + piVar1[2] * 0xa9);
        }
        piVar1 = piVar1 + 4;
        iVar2 = iVar2 + 1;
      } while ((int)piVar1 < 0x4ade3c);
      (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x1b,0);
    }
  }
  return;
}


