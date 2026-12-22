
/* ==== FUN_00409098 @ 00409098 ==== 
 * signature: undefined __cdecl FUN_00409098(int param_1, int param_2, int param_3, int param_4)
 * body: 00409098-0040911e
 */

void __cdecl FUN_00409098(int param_1,int param_2,int param_3,int param_4)

{
  BOOL BVar1;
  tagRECT local_14;
  
  SetRect(&local_14,param_1,param_2,param_1 + param_3,param_2 + param_4);
  BVar1 = IsRectEmpty(&local_14);
  if (BVar1 == 0) {
    mouse_event(0x8001,(((local_14.right + local_14.left) / 2) * 0xffff) / DAT_00463cb8,
                (((local_14.top + local_14.bottom) / 2) * 0xffff) / DAT_00463cbc,0,0);
  }
  return;
}


