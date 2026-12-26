package com.example.myapplication;

import android.os.Bundle;
import android.view.View;
import android.widget.Button;
import android.widget.EditText;
import android.widget.TextView;

import androidx.activity.EdgeToEdge;
import androidx.appcompat.app.AlertDialog;
import androidx.appcompat.app.AppCompatActivity;
import androidx.core.graphics.Insets;
import androidx.core.view.ViewCompat;
import androidx.core.view.WindowInsetsCompat;

public class MainActivity extends AppCompatActivity {

    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        EdgeToEdge.enable(this);
        setContentView(R.layout.activity_main);
        ViewCompat.setOnApplyWindowInsetsListener(findViewById(R.id.main), (v, insets) -> {
            Insets systemBars = insets.getInsets(WindowInsetsCompat.Type.systemBars());
            v.setPadding(systemBars.left, systemBars.top, systemBars.right, systemBars.bottom);
            return insets;
        });
        EditText adres_email = findViewById(R.id.adres_email);
        EditText haslo1 = findViewById(R.id.haslo1);
        EditText haslo2 = findViewById(R.id.haslo2);
        Button przycisk_zatwierdz = findViewById(R.id.przycisk_zatwierdz);
        TextView wynik = findViewById(R.id.wynik);
        przycisk_zatwierdz.setOnClickListener(new View.OnClickListener() {
            @Override
            public void onClick(View view) {
                String email = adres_email.getText().toString();
                if (email.contains("@")){
                    String h1 = haslo1.getText().toString();
                    String h2 = haslo2.getText().toString();
                    if (h1.equals(h2)) {
                        wynik.setText("Witaj "+email);
                    }
                    else{
                        AlertDialog.Builder alert = new AlertDialog.Builder(MainActivity.this);
                        alert.setMessage("Hasła się różnią");
                        alert.setPositiveButton("OK",null);
                        alert.show();
                    }
                }
                else{
                    AlertDialog.Builder alert = new AlertDialog.Builder(MainActivity.this);
                    alert.setMessage("Podaj poprawny adres!");
                    alert.setPositiveButton("OK",null);
                    alert.show();
                }
            }
        });
    }
}