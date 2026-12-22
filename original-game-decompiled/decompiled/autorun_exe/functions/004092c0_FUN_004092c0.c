
/* ==== FUN_004092c0 @ 004092c0 ==== 
 * signature: undefined4 __register FUN_004092c0(int * param_1)
 * body: 004092c0-004092d1
 */

undefined4 FUN_004092c0(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00409240(param_1);
  return *(undefined4 *)(&DAT_00410210 + (uVar1 & 0xff) * 8);
}


