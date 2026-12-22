
/* ==== FUN_00481db0 @ 00481db0 ==== 
 * signature: undefined4 __stdcall FUN_00481db0(void)
 * body: 00481db0-00481e4f
 */

undefined4 FUN_00481db0(void)

{
  int iVar1;
  
  iVar1 = DAT_00530c8e;
  if (DAT_00530c44 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
  }
  if ((iVar1 < 0) || (DAT_00530c3c <= iVar1)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_00530c48 + iVar1) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  return *(undefined4 *)(iVar1 * 0xb0 + 0x6c + DAT_00530c38);
}


