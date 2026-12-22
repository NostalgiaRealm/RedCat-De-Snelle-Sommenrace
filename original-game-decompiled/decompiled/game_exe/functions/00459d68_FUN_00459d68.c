
/* ==== FUN_00459d68 @ 00459d68 ==== 
 * signature: void * __fastcall FUN_00459d68(void * param_1)
 * body: 00459d68-00459ffa
 */

void * __fastcall FUN_00459d68(void *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_b4 [16];
  undefined4 local_74 [16];
  float local_34 [3];
  float local_28 [3];
  float local_1c [3];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0047c80c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0045f060(param_1);
  local_8 = 0;
  FUN_00420ce0((int)param_1 + 0x19c);
  FUN_00420ce0((int)param_1 + 0x1dc);
  FUN_00420ce0((int)param_1 + 0x21c);
  FUN_00409730(local_1c,0x40000000,0x41f00000,0x41f00000);
  FUN_00409730(local_34,0,0,0);
  FUN_00409730(local_28,0,0x3f800000,0);
  *(undefined4 *)((int)param_1 + 0x274) = 0;
  *(undefined4 *)((int)param_1 + 0x270) = 0;
  puVar1 = FUN_0044f03c(local_74,local_1c,local_34,local_28,0.0);
  puVar3 = (undefined4 *)((int)param_1 + 0x1dc);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = FUN_0044ef10((void *)0x0,local_b4,10.0,12500.0);
  puVar3 = (undefined4 *)((int)param_1 + 0x19c);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = &DAT_00505518;
  puVar3 = (undefined4 *)((int)param_1 + 0x21c);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)param_1 + 0x27c) = 0;
  *(undefined4 *)((int)param_1 + 0x280) = 0xffffff;
  *(undefined4 *)((int)param_1 + 0x28c) = 0x40500000;
  *(undefined4 *)((int)param_1 + 0x290) = 0x42480000;
  *(undefined4 *)((int)param_1 + 0x288) = 0x3f4ccccd;
  *(undefined4 *)((int)param_1 + 0x284) = 3;
  *(undefined4 *)((int)param_1 + 0x294) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x298) = 1;
  *(undefined4 *)((int)param_1 + 0x2b8) = 0;
  *(undefined4 *)((int)param_1 + 0x2b4) = 0;
  *(undefined4 *)((int)param_1 + 0x2c4) = 3;
  *(undefined4 *)((int)param_1 + 0x2c0) = 2;
  *(undefined4 *)((int)param_1 + 0x2a8) = 0;
  *(undefined4 *)((int)param_1 + 0x2b0) = 2;
  *(undefined4 *)((int)param_1 + 0x2ac) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x29c) = 1;
  *(undefined4 *)((int)param_1 + 0x2a0) = 1;
  *(undefined4 *)((int)param_1 + 0x2a4) = 1;
  *(undefined4 *)((int)param_1 + 0x2c8) = 0;
  ExceptionList = local_10;
  return param_1;
}


