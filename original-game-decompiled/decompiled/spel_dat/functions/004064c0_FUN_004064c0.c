
/* ==== FUN_004064c0 @ 004064c0 ==== 
 * signature: undefined __cdecl FUN_004064c0(float * param_1)
 * body: 004064c0-004066df
 */

void __cdecl FUN_004064c0(float *param_1)

{
  float *unaff_EDI;
  byte local_c8 [200];
  
  if ((DAT_005001b6 != 0) && (DAT_00500192 != 0)) {
    if (DAT_004feec0 != 0) {
      FUN_00406760(2);
      FUN_00406760(1);
      FUN_00406760(0);
      FUN_0048fe9b(local_c8,200,(byte *)s__PL__wp___d____d__R0___d___d__c__004a66b4);
      FUN_00484f70(0,0,0x1ae,local_c8);
    }
    switch(*(undefined4 *)((int)&DAT_004c9f74 + (int)param_1 * 0xe1)) {
    case 0:
      FUN_0040eac0(param_1);
      break;
    case 1:
      FUN_00409920(param_1);
      break;
    case 2:
      FUN_00409a20(param_1);
      break;
    case 3:
      FUN_0040ead0(param_1);
      break;
    case 4:
      FUN_00409c40(param_1);
      break;
    case 5:
      FUN_0040a000((int)param_1);
      break;
    case 6:
      FUN_0040a0f0((int)param_1);
      break;
    case 7:
      FUN_0040a2e0((int)param_1);
      break;
    case 8:
      FUN_0040a180((int)param_1);
      break;
    case 9:
      FUN_00409b00((float)param_1);
      break;
    case 10:
      FUN_0040eae0((int)param_1);
      break;
    case 0xb:
      FUN_00409f00((float)param_1);
      break;
    default:
      FUN_00483730((byte *)s_Illegal_state__Function__HandleA_004a66fc);
      break;
    case 0xe:
      FUN_0040a7a0((float)param_1);
      break;
    case 0xf:
      FUN_0040a6b0(param_1,(int *)unaff_EDI);
      break;
    case 0x10:
      FUN_0040a370((float)param_1);
      break;
    case 0x11:
      FUN_0040a580(param_1);
      break;
    case 0x13:
      FUN_0040aa20(param_1);
      break;
    case 0x16:
      FUN_0040ea90(param_1);
      break;
    case 0x17:
      FUN_0040ec00(param_1);
      break;
    case 0x18:
      FUN_0040ec60((float)param_1);
      break;
    case 0x19:
      FUN_0040ec70((float)param_1);
      break;
    case 0x1a:
      FUN_0040ec30(param_1);
      break;
    case 0x1b:
      FUN_0040e890((int)param_1,unaff_EDI);
      break;
    case 0x1c:
      FUN_0040ecd0(param_1);
    }
    if (-1 < *(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1)) {
      FUN_00409190((int)param_1);
    }
    if ((int)param_1 < 3) {
      FUN_00406360((int)param_1);
      return;
    }
    FUN_00406400((int)param_1);
  }
  return;
}


