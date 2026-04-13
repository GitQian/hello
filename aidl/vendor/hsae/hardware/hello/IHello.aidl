package vendor.hsae.hardware.hello;

interface IHello {
    /**
     * 返回一个简单的欢迎字符串
     */
    String sayHello(in String name);

    /**
     * 计算两个整数的和
     */
    int add(int a, int b);
}
