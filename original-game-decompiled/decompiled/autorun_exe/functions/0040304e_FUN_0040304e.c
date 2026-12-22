
/* ==== FUN_0040304e @ 0040304e ==== 
 * signature: undefined __register FUN_0040304e(void)
 * body: 0040304e-0040304f
 */

void FUN_0040304e(void)

{
  int *piVar1;
  int *in_FS_OFFSET;
  
  piVar1 = (int *)*in_FS_OFFSET;
  if (DAT_004114a0 == piVar1) {
    *in_FS_OFFSET = *DAT_004114a0;
    return;
  }
  while( true ) {
    if (piVar1 == (int *)0xffffffff) {
      return;
    }
    if ((int *)*piVar1 == DAT_004114a0) break;
    piVar1 = (int *)*piVar1;
  }
  *piVar1 = *DAT_004114a0;
  return;
}


