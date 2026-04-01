function waitTime(K, X) {
    return K * 7 - X;
}

function customAssert(expr) {
    if (!expr) {
        console.error("Wrong Answer");
        process.exit(1);
    }
}
customAssert(waitTime(1, 2) === 5);
customAssert(waitTime(2, 5) === 9);
customAssert(waitTime(3, 10) === 11);
customAssert(waitTime(5, 3) === 32);
customAssert(waitTime(6, 20) === 22);
customAssert(waitTime(7, 30) === 19);
customAssert(waitTime(8, 40) === 16);
customAssert(waitTime(9, 50) === 13);
customAssert(waitTime(10, 65) === 5);
customAssert(waitTime(12, 70) === 14);
customAssert(waitTime(15, 80) === 25);