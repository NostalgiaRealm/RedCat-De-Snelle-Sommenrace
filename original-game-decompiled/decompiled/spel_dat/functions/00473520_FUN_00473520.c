
/* ==== FUN_00473520 @ 00473520 ==== 
 * signature: undefined __cdecl FUN_00473520(int param_1, int param_2, int param_3)
 * body: 00473520-0047356f
 */

void __cdecl FUN_00473520(int param_1,int param_2,int param_3)

{
  CHAR *pCVar1;
  CHAR local_100 [256];
  
  if ((param_1 < param_2) || (param_3 < param_1)) {
    pCVar1 = local_100;
    FUN_00490062(pCVar1,(byte *)s_Value_out_of_range_in_File___s_L_004c2a6c);
    FUN_004735b0(local_100,(int)pCVar1);
  }
  return;
}


