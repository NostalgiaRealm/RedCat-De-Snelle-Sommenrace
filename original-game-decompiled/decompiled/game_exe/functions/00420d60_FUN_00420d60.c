
/* ==== FUN_00420d60 @ 00420d60 ==== 
 * signature: undefined __stdcall FUN_00420d60(void)
 * body: 00420d60-00420e1e
 */

void FUN_00420d60(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (DAT_004d586c != 0) {
    if (DAT_004d580c != 0) {
      iVar1 = FUN_00420d30();
      if (iVar1 == 0) {
        FUN_00461040(s_Object_lights_disabled__Hardware_00488cc0);
        DAT_004d586c = 0;
        return;
      }
      piVar2 = &DAT_004a65cc;
      do {
        iVar1 = FUN_0044d13a(0,0,FUN_0044d877);
        *piVar2 = iVar1;
        if (iVar1 < 0) {
          FUN_004611f0(s__s__d__Couldn_t_create_light_obj_00488d34);
        }
        piVar3 = piVar2 + 4;
        *(undefined4 *)(DAT_005054c0 + *piVar2 * 0xa9 + 0xa1) = 2;
        piVar2[-3] = 0;
        piVar2[-2] = 0;
        piVar2 = piVar3;
      } while ((int)piVar3 < 0x4a670c);
      DAT_004a6700 = 1;
      return;
    }
    DAT_004d586c = 0;
  }
  return;
}


