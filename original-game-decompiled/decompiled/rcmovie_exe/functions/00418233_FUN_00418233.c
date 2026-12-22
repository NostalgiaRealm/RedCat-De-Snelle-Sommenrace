
/* ==== FUN_00418233 @ 00418233 ==== 
 * signature: undefined4 __stdcall FUN_00418233(void)
 * body: 00418233-00418252
 */

undefined4 FUN_00418233(void)

{
  undefined4 uVar1;
  
  if (DAT_004357e8 == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(&DAT_004357f0 + DAT_004357e8 * 0x10);
  }
  return uVar1;
}


