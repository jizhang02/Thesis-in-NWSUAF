using System;
using System.Collections.Generic;
using System.Text;

namespace LengthSlope
{
    struct GlobalConstants
    {
        //public const int ERODE_H;
        public const int NONE = 0;
        public const int E = 1;
        public const int SE = 2;
        public const int S = 4;
        public const int SW = 8;
        public const int W = 16;
        public const int NW = 32;
        public const int N = 64;
        public const int NE = 128;
        public const float MIN_SLOPE = (float)0.1;
        public const bool DEBUG = true;
        public const bool DEBUG1 = false;
        public const double FUZZ = 0.0005;
        public const double earthR = 6371000;

    }

    struct DemData
    {
        public int ncols;
        public int nrows;
        public int imagNcols;//imag_ncols = ncols + 4
        public int imagNrows;// imag_nrows = nrows + 4
        public double xllcorner;
        public double yllcorner;
        public float cellSize;
        public double cellStep;//20140726SRTM增加！
        public bool cellType;//栅格类型,浮点型为true,整型为false以前为fpcs

        public bool noDateType;//无值区类型 以前为 F_ND_Flag,浮点型为true，整型为false
        public float floatNoData;//浮点型无值区代表值
        public int intNoData;//整型无值区代表值

        public bool flowcut;
        public float scf_lt5;
        public float scf_ge5;
        public float threshold;//阈值设定
        public int dataPrecision;//小数点位数,原为fp_precision
        public bool meterOrFeet;//单位是米还是英尺 米:ture 英尺:feet
        public bool ifExcessFile; //是否生成过度文件以前为iff
        public bool floatOrInt; //data的数据类型float true,int false
        public string inPath;//输入文件路径以前为 dfn
        public string preOutPath;//加前缀后的文件输出路径，原为ppf
        public bool fillWay;//填充方式  平均值(true)，最小值(false)
        public bool ifRepair; //是否修复文件
    }
    struct node
    {
        public int i;
        public int flow;
        public int parent;
    }
}
