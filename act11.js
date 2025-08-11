function calculate(loopType) {
    const num1 = parseFloat(document.getElementById("num1").value);
    const num2 = parseFloat(document.getElementById("num2").value);
 
    if (isNaN(num1) || isNaN(num2)) {
        document.getElementById("sum").innerHTML = "Please enter valid numbers.";
        return;
    }
 
    if (loopType === 'for') {
     
        let sum = 0, difference = 0, product = 1, quotient = num1, modulus = num1;
        for (let i = 0; i < num2; i++) {
            sum += num1;
            difference -= num1;
            product *= num1;
            if (num2 !== 0) quotient /= num2;
            modulus %= num2;
        }
        document.getElementById("sum").innerHTML = "For Loop - Sum: " + sum;
        document.getElementById("difference").innerHTML = "For Loop - Difference: " + difference;
        document.getElementById("product").innerHTML = "For Loop - Product: " + product;
        document.getElementById("quotient").innerHTML = "For Loop - Quotient: " + quotient;
        document.getElementById("modulus").innerHTML = "For Loop - Modulus: " + modulus;
    }
 
    else if (loopType === 'while') {
       
        let sum = 0, difference = 0, product = 1, quotient = num1, modulus = num1;
        let count = 0;
        while (count < num2) {
            sum += num1;
            difference -= num1;
            product *= num1;
            if (num2 !== 0) quotient /= num2;
            modulus %= num2;
            count++;
        }
        document.getElementById("sum").innerHTML = "While Loop - Sum: " + sum;
        document.getElementById("difference").innerHTML = "While Loop - Difference: " + difference;
        document.getElementById("product").innerHTML = "While Loop - Product: " + product;
        document.getElementById("quotient").innerHTML = "While Loop - Quotient: " + quotient;
        document.getElementById("modulus").innerHTML = "While Loop - Modulus: " + modulus;
    }
 
    else if (loopType === 'doWhile') {
     
        let sum = 0, difference = 0, product = 1, quotient = num1, modulus = num1;
        let count = 0;
        do {
            sum += num1;
            difference -= num1;
            product *= num1;
            if (num2 !== 0) quotient /= num2;
            modulus %= num2;
            count++;
        } while (count < num2);
        document.getElementById("sum").innerHTML = "do-while Loop - Sum: " + sum;
        document.getElementById("difference").innerHTML = "do-while Loop - Difference: " + difference;
        document.getElementById("product").innerHTML = "do-while Loop - Product: " + product;
        document.getElementById("quotient").innerHTML = "do-while Loop - Quotient: " + quotient;
        document.getElementById("modulus").innerHTML = "do-while Loop - Modulus: " + modulus;
    }
}
 
function clearFields() {
    document.getElementById("sum").innerHTML = "";
    document.getElementById("difference").innerHTML = "";
    document.getElementById("product").innerHTML = "";
    document.getElementById("quotient").innerHTML = "";
    document.getElementById("modulus").innerHTML = "";
}