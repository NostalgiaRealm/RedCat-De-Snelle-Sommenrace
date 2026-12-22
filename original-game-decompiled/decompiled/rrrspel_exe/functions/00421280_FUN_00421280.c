
/* ==== FUN_00421280 @ 00421280 ==== 
 * signature: undefined __stdcall FUN_00421280(void)
 * body: 00421280-0042133e
 */

void FUN_00421280(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (DAT_004dcfa4 != 0) {
    if (DAT_004dcf44 != 0) {
      iVar1 = FUN_00421250();
      if (iVar1 == 0) {
        FUN_004659d0(s_Object_lights_disabled__Hardware_0048fd90);
        DAT_004dcfa4 = 0;
        return;
      }
      piVar2 = &DAT_004add04;
      do {
        iVar1 = FUN_0045187a(0,0,FUN_00451fb7);
        *piVar2 = iVar1;
        if (iVar1 < 0) {
          FUN_00465b80(s__s__d__Couldn_t_create_light_obj_0048fe04);
        }
        piVar3 = piVar2 + 4;
        *(undefined4 *)(DAT_0050ce28 + *piVar2 * 0xa9 + 0xa1) = 2;
        piVar2[-3] = 0;
        piVar2[-2] = 0;
        piVar2 = piVar3;
      } while ((int)piVar3 < 0x4ade44);
      DAT_004ade38 = 1;
      return;
    }
    DAT_004dcfa4 = 0;
  }
  return;
}


