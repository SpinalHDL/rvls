package rvls.jni;

public class RvlsCpuConfig {
    public String isa = "rv32i";
    public String priv = "M";
    public int physWidth = 32;
    public int pmpNum;
    public int pmpGranularity = 4;
    public int triggerCount;
    public int asidWidth;
    public int vmidWidth;
}
