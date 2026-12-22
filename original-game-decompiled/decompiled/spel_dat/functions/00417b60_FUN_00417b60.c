
/* ==== FUN_00417b60 @ 00417b60 ==== 
 * signature: undefined __cdecl FUN_00417b60(float * param_1, float param_2, float param_3)
 * body: 00417b60-00417c30
 */

void __cdecl FUN_00417b60(float *param_1,float param_2,float param_3)

{
  int iVar1;
  
  FUN_00417b00(0x20);
  FUN_00417b30();
  FUN_00484f70(0,0,0,&DAT_004a9a1c);
  iVar1 = FUN_00486eb0(0x1b);
  while (iVar1 == 0) {
    FUN_00484f70(0,0,0x28,(byte *)s__s___f_004a9a20);
    iVar1 = FUN_00486eb0(0x6b);
    if (iVar1 != 0) {
      *param_1 = param_2 + *param_1;
      FUN_00417b00(0x6b);
    }
    iVar1 = FUN_00486eb0(0x6d);
    if (iVar1 != 0) {
      *param_1 = *param_1 - param_3;
      FUN_00417b00(0x6d);
    }
    iVar1 = FUN_00486eb0(0x52);
    if (iVar1 != 0) {
      *param_1 = 0.0;
      FUN_00417b00(0x52);
    }
    iVar1 = FUN_00486eb0(0x1b);
  }
  FUN_00417b00(0x1b);
  return;
}


