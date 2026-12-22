
/* ==== FUN_0043ad10 @ 0043ad10 ==== 
 * signature: undefined4 __stdcall FUN_0043ad10(void)
 * body: 0043ad10-0043ad9d
 */

undefined4 FUN_0043ad10(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  
  if (DAT_00500c4c == 0) {
    FUN_00483730((byte *)s__s__d____please_call_init_anims___004b6a5c);
  }
  FUN_00489f90(&DAT_005363b8);
  FUN_0048d180();
  FUN_0048d200(0x4b6688,(int *)&DAT_004b65f0);
  piVar4 = &DAT_005363b8;
  pbVar1 = FUN_0048b610(&DAT_00500abc,(byte *)s_rc_ind_004b6a88);
  pbVar2 = FUN_0048b610(&DAT_00500b84,(byte *)s_rc_img_004b6a90);
  iVar3 = FUN_00489b20((LPCSTR)pbVar2,(LPCSTR)pbVar1,piVar4);
  if (iVar3 != 0) {
    FUN_00489f90(&DAT_005363b8);
    return 2000;
  }
  return 0;
}


