
/* ==== FUN_00474540 @ 00474540 ==== 
 * signature: undefined __cdecl FUN_00474540(int param_1, uint * param_2, byte * param_3)
 * body: 00474540-00474591
 */

void __cdecl FUN_00474540(int param_1,uint *param_2,byte *param_3)

{
  uint local_8;
  uint local_4;
  
  if (param_1 != 0) {
    FUN_0047ba70(&local_8,param_3);
    *param_2 = local_8;
    param_2[1] = local_4;
    return;
  }
  FUN_0047bab0((uint *)&param_3,param_3);
  *param_2 = (uint)param_3;
  return;
}


