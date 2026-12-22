
/* ==== FUN_00421c34 @ 00421c34 ==== 
 * signature: undefined __stdcall FUN_00421c34(void)
 * body: 00421c34-00421ce5
 */

void FUN_00421c34(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char *unaff_EDI;
  
  if (DAT_00500226 != 0) {
    if (DAT_005001c6 != 0) {
      iVar1 = FUN_00421c10();
      if (iVar1 != 0) {
        piVar2 = &DAT_004d07cc;
        do {
          iVar1 = FUN_00473f70(0,0,FUN_004745f0,unaff_EDI);
          *piVar2 = iVar1;
          if (iVar1 < 0) {
            unaff_EDI = s__s__d__Couldn_t_create_light_obj_004adf0c;
            FUN_00483730((byte *)s__s__d__Couldn_t_create_light_obj_004adf0c);
          }
          piVar3 = piVar2 + 4;
          *(undefined4 *)(DAT_005304e8 + *piVar2 * 0xa9 + 0xa1) = 2;
          piVar2[-3] = 0;
          piVar2[-2] = 0;
          piVar2 = piVar3;
        } while ((int)piVar3 < 0x4d090c);
        DAT_004d0900 = 1;
        return;
      }
      FUN_00483530((byte *)s_Object_lights_disabled__Hardware_004ade98);
    }
    DAT_00500226 = 0;
  }
  return;
}


