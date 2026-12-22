
/* ==== FUN_0043afb0 @ 0043afb0 ==== 
 * signature: undefined4 __stdcall FUN_0043afb0(void)
 * body: 0043afb0-0043b03d
 */

undefined4 FUN_0043afb0(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  
  if (DAT_00500c4c == 0) {
    FUN_00483730((byte *)s__s__d____please_call_init_anims___004b6cb4);
  }
  FUN_00489f90(&DAT_005363b8);
  FUN_0048d180();
  FUN_0048d200(0x4b6688,(int *)&DAT_004b6680);
  piVar4 = &DAT_005363b8;
  pbVar1 = FUN_0048b610(&DAT_00500abc,(byte *)s_rc_ind_004b6ce0);
  pbVar2 = FUN_0048b610(&DAT_00500b84,(byte *)s_rc_img_004b6ce8);
  iVar3 = FUN_00489b20((LPCSTR)pbVar2,(LPCSTR)pbVar1,piVar4);
  if (iVar3 != 0) {
    FUN_00489f90(&DAT_005363b8);
    return 2000;
  }
  return 0;
}


