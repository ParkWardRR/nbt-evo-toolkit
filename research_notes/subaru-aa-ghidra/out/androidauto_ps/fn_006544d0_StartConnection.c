// StartConnection @ 006544d0
// why: caller-of:InitGALReciver


/* Session::StartConnection(t_usbDeviceInformation) */

int __thiscall Session::StartConnection(Session *this,t_usbDeviceInformation *param_2)

{
  long lVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  long in_FS_OFFSET;
  char *pcVar6;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x21,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
               ,0x183,"StartConnection","%s START Step 3","Session::StartConnection");
  }
  iVar3 = InitGALReciver(this,param_2);
  if (iVar3 != 0) {
    if (g_debuglogout == '\0') goto LAB_00654518;
    uVar4 = 0x18a;
    pcVar6 = "Session::";
    pcVar5 = "%s InitGALReciver error";
LAB_006545cf:
    AudioLogOutStr_forSP
              (g_context_debug,0x21,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
               ,uVar4,"StartConnection",pcVar5,pcVar6);
    goto LAB_00654518;
  }
  cVar2 = VideoSinkSetup(this,param_2);
  if (cVar2 == '\0') {
    if (g_debuglogout != '\0') {
      uVar4 = 0x191;
      pcVar5 = "%s VideoSinkSetup error";
LAB_0065460f:
      AudioLogOutStr_forSP
                (g_context_debug,0x21,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                 ,uVar4,"StartConnection",pcVar5,"Session::StartConnection");
    }
  }
  else {
    cVar2 = InputSourceSetup(this);
    if (cVar2 == '\0') {
      if (g_debuglogout != '\0') {
        uVar4 = 0x198;
        pcVar5 = "%s InputSourceSetup error";
        goto LAB_0065460f;
      }
    }
    else {
      cVar2 = AudioSinkMediaSetup(this);
      if (cVar2 == '\0') {
        if (g_debuglogout != '\0') {
          uVar4 = 0x19e;
          pcVar5 = "%s AudioSinkMediaSetup error";
          goto LAB_0065460f;
        }
      }
      else {
        cVar2 = AudioSinkGuidanceSetup(this);
        if (cVar2 == '\0') {
          if (g_debuglogout != '\0') {
            uVar4 = 0x1a4;
            pcVar5 = "%s AudioSinkGuidanceSetup error";
            goto LAB_0065460f;
          }
        }
        else {
          cVar2 = AudioSourceSetup(this);
          if (cVar2 == '\0') {
            if (g_debuglogout != '\0') {
              uVar4 = 0x1aa;
              pcVar5 = "%s AudioSourceSetup error";
              goto LAB_0065460f;
            }
          }
          else {
            cVar2 = SensorSourceSetup((t_usbDeviceInformation *)this);
            if (cVar2 == '\0') {
              if (g_debuglogout != '\0') {
                uVar4 = 0x1b1;
                pcVar5 = "%s SensorSourceSetup error";
                goto LAB_0065460f;
              }
            }
            else {
              cVar2 = BluetoothEndpointSetup(this,param_2);
              if (cVar2 == '\0') {
                if (g_debuglogout != '\0') {
                  uVar4 = 0x1b7;
                  pcVar5 = "%s BluetoothEndpointSetup error";
                  goto LAB_0065460f;
                }
              }
              else {
                cVar2 = PhoneStatusEndpointSetup(this);
                if (cVar2 == '\0') {
                  if (g_debuglogout != '\0') {
                    uVar4 = 0x1bd;
                    pcVar5 = "%s PhoneStatusEndpointSetup error";
                    goto LAB_0065460f;
                  }
                }
                else {
                  cVar2 = MediaPlaybackStatusEndpointSetup(this);
                  if (cVar2 == '\0') {
                    if (g_debuglogout != '\0') {
                      uVar4 = 0x1c3;
                      pcVar5 = "%s MediaPlaybackStatusEndpointSetup error";
                      goto LAB_0065460f;
                    }
                  }
                  else {
                    cVar2 = NavigationStatusEndpointSetup(this);
                    if (cVar2 == '\0') {
                      if (g_debuglogout != '\0') {
                        uVar4 = 0x1c9;
                        pcVar5 = "%s NavigationStatusEndpointSetup error";
                        goto LAB_0065460f;
                      }
                    }
                    else {
                      cVar2 = KeycodeSourceSetup(this);
                      if (cVar2 != '\0') {
                        if (g_debuglogout != '\0') {
                          AudioLogOutStr_forSP
                                    (g_context_debug,0x21,
                                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                                     ,0x1d4,"StartConnection","%s call GalReceiver start",
                                     "Session::StartConnection");
                        }
                        GalReceiver::start();
                        if (g_debuglogout == '\0') goto LAB_00654518;
                        uVar4 = 0x1d9;
                        pcVar6 = "Session::StartConnection";
                        pcVar5 = "%s END";
                        goto LAB_006545cf;
                      }
                      if (g_debuglogout != '\0') {
                        uVar4 = 0x1d0;
                        pcVar5 = "%s KeycodeSourceSetup error";
                        goto LAB_0065460f;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar3 = -1;
LAB_00654518:
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3;
}

