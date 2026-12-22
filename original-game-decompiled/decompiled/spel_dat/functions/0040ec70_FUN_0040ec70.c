
/* ==== FUN_0040ec70 @ 0040ec70 ==== 
 * signature: undefined __cdecl FUN_0040ec70(float param_1)
 * body: 0040ec70-0040ecc3
 */

void __cdecl FUN_0040ec70(float param_1)

{
  char cVar1;
  undefined1 *puVar2;
  
  cVar1 = FUN_0040b630(param_1);
  if (cVar1 == '\0') {
    FUN_0040d3d0((int)param_1);
    if ((int)param_1 < 3) {
      puVar2 = &DAT_004a92c5 + (int)param_1 * 0x72;
    }
    else {
      puVar2 = &DAT_00500659;
    }
    *puVar2 = 0;
    (&DAT_004ca047)[(int)param_1 * 0xe1] = 0;
    return;
  }
  FUN_0040eff0((int)param_1);
  return;
}


