
/* ==== FUN_0046f820 @ 0046f820 ==== 
 * signature: undefined __cdecl FUN_0046f820(int param_1, uint * param_2, byte * param_3)
 * body: 0046f820-0046f871
 */

void __cdecl FUN_0046f820(int param_1,uint *param_2,byte *param_3)

{
  uint local_8;
  uint local_4;
  
  if (param_1 != 0) {
    FUN_00476d30(&local_8,param_3);
    *param_2 = local_8;
    param_2[1] = local_4;
    return;
  }
  FUN_00476d70((uint *)&param_3,param_3);
  *param_2 = (uint)param_3;
  return;
}


