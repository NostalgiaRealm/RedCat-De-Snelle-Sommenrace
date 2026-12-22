
/* ==== FUN_00473690 @ 00473690 ==== 
 * signature: undefined __stdcall FUN_00473690(void)
 * body: 00473690-00473775
 */

void FUN_00473690(void)

{
  LPVOID pvVar1;
  
  DAT_005304f4 = 0;
  _strncpy(&DAT_005304fc,s__d3d_objects_004c2b20,0x19);
  _strncpy(&DAT_00530515,s_c_3dobject_004c2b14,0x19);
  if (DAT_005304f4 != 0) {
    if (DAT_005304f4 == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      if (DAT_005304e8 != 0) {
        pvVar1 = (LPVOID)(DAT_005304e8 + -4);
        FUN_0048ff6e(DAT_005304e8,0xa9,*(int *)(DAT_005304e8 + -4),FUN_004749b0);
        FUN_0048f970(pvVar1);
      }
    }
    if (DAT_005304f4 != 0) {
      FUN_0048f970(DAT_005304f8);
      DAT_005304f4 = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  DAT_005304e8 = 0;
  DAT_005304ec = 0;
  DAT_005304f0 = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  DAT_005304f8 = (LPVOID)0x0;
  DAT_005304f4 = 0;
  return;
}


