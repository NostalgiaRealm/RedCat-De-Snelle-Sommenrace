
/* ==== FUN_0041aa70 @ 0041aa70 ==== 
 * signature: undefined __stdcall FUN_0041aa70(void)
 * body: 0041aa70-0041ab71
 */

void FUN_0041aa70(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = DAT_004a2ee4 * 0x160;
  FUN_00447070((void *)(DAT_004e0498 + iVar2),
               *(undefined4 *)(DAT_004d5be8 * 0xb0 + 8 + DAT_004de6c8),0,0x41a00000,0);
  puVar1 = (undefined4 *)
           (DAT_004e03c8 + 0x24 +
           *(int *)(DAT_004dfb14 + 0xc + *(int *)(DAT_004d5be8 * 0xb0 + 0x18 + DAT_004de6c8) * 4) *
           0x184);
  FUN_00446e50((void *)(DAT_004e0498 + iVar2),*puVar1,(float)puVar1[1] - -40.0,puVar1[2]);
  FUN_00447120(DAT_004e0498 + iVar2);
  FUN_004197b0(5);
  FUN_0042e5f0(s_FINISH_JUICHEN_00486758,0);
  return;
}


